#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

// Hoare bolumleme (partition) yontemi ile diziyi pivot etrafinda ayirir.
int partitionHoare(std::vector<int>& arr, int low, int high) {
    const int pivot = arr[low + (high - low) / 2];
    int i = low - 1;
    int j = high + 1;

    while (true) {
        do {
            ++i;
        } while (arr[i] < pivot);

        do {
            --j;
        } while (arr[j] > pivot);

        if (i >= j) {
            return j;
        }
        std::swap(arr[i], arr[j]);
    }
}

void quickSortRange(std::vector<int>& arr, int low, int high) {
    if (low < high) {
        const int pivotIndex = partitionHoare(arr, low, high);
        quickSortRange(arr, low, pivotIndex);
        quickSortRange(arr, pivotIndex + 1, high);
    }
}

// QuickSort algoritmasi: Diziyi yerinde (in-place) kucukten buyuge siralar.
void quickSort(std::vector<int>& arr) {
    if (arr.size() <= 1) {
        return;
    }
    quickSortRange(arr, 0, static_cast<int>(arr.size()) - 1);
}

// Binary Search (Ikili Arama) algoritmasi:
// Siralanmis dizide target degerini arar; bulursa indeksini, bulamazsa -1 dondurur.
int binarySearch(const std::vector<int>& arr, int target) {
    int left = 0;
    int right = static_cast<int>(arr.size()) - 1;

    while (left <= right) {
        const int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            return mid;
        }
        if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

void printVector(const std::vector<int>& arr) {
    std::cout << "[";
    for (std::size_t i = 0; i < arr.size(); ++i) {
        std::cout << arr[i];
        if (i + 1 < arr.size()) {
            std::cout << ", ";
        }
    }
    std::cout << "]";
}

struct SearchCase {
    int target;
    bool shouldExist;
};

struct TestDataset {
    std::string name;
    std::vector<int> data;
    std::vector<SearchCase> queries;
};

bool runDatasetTest(const TestDataset& testCase) {
    std::vector<int> sorted = testCase.data;
    std::vector<int> expected = testCase.data;
    std::sort(expected.begin(), expected.end());

    std::cout << "--------------------------------------------------\n";
    std::cout << "Veri Seti : " << testCase.name << "\n";
    std::cout << "Giris     : ";
    printVector(testCase.data);
    std::cout << "\n";

    quickSort(sorted);

    std::cout << "Sirali    : ";
    printVector(sorted);
    std::cout << "\n";

    const bool sortOk = (sorted == expected);
    assert(sortOk && "QuickSort sonucu beklenen sirali dizi ile eslesmiyor!");
    std::cout << "Siralama  : " << (sortOk ? "[BASARILI]" : "[HATA]") << "\n";

    bool searchOk = true;
    for (const auto& query : testCase.queries) {
        const int idx = binarySearch(sorted, query.target);
        const bool found = (idx != -1);
        const bool validIndex = !found || (sorted[static_cast<std::size_t>(idx)] == query.target);
        const bool caseOk = (found == query.shouldExist) && validIndex;

        assert(caseOk && "Binary Search sonucu beklenen ile eslesmiyor!");
        if (!caseOk) {
            searchOk = false;
        }

        std::cout << "  Arama (" << query.target << "): ";
        if (found) {
            std::cout << "Indeks " << idx << " uzerinde bulundu";
        } else {
            std::cout << "Bulunamadi (-1)";
        }
        std::cout << " -> " << (caseOk ? "[BASARILI]" : "[HATA]") << "\n";
    }

    return sortOk && searchOk;
}

void runInteractiveMode() {
    std::cout << "\n==================================================\n";
    std::cout << "Etkilesimli Mod (Cikis icin eleman sayisina 0 girin)\n";

    while (true) {
        int n = 0;
        std::cout << "\nDizi eleman sayisini girin (0 = cikis): ";
        if (!(std::cin >> n) || n <= 0) {
            break;
        }

        std::vector<int> customData(static_cast<std::size_t>(n));
        std::cout << n << " adet tam sayi girin: ";
        for (int i = 0; i < n; ++i) {
            if (!(std::cin >> customData[static_cast<std::size_t>(i)])) {
                return;
            }
        }

        quickSort(customData);
        std::cout << "QuickSort ile siralanmis dizi: ";
        printVector(customData);
        std::cout << "\n";

        int target = 0;
        std::cout << "Binary Search ile aranacak sayiyi girin: ";
        if (!(std::cin >> target)) {
            break;
        }

        const int idx = binarySearch(customData, target);
        if (idx != -1) {
            std::cout << target << " degeri " << idx << ". indekste bulundu.\n";
        } else {
            std::cout << target << " degeri dizide bulunamadi.\n";
        }
    }
}

int main() {
    const std::vector<TestDataset> datasets = {
        {
            "Karisik Pozitif Sayilar",
            {34, 7, 23, 32, 5, 62, 19, 12},
            {{5, true}, {23, true}, {62, true}, {10, false}, {99, false}}
        },
        {
            "Negatif ve Sifir Iceren Veri Seti",
            {-15, 0, 42, -3, 8, -42, 7, 0},
            {{-42, true}, {0, true}, {42, true}, {-1, false}, {100, false}}
        },
        {
            "Ters Sirali Veri Seti",
            {90, 80, 70, 60, 50, 40, 30, 20, 10},
            {{10, true}, {50, true}, {90, true}, {55, false}}
        },
        {
            "Zaten Sirali Veri Seti",
            {1, 3, 5, 7, 9, 11, 13},
            {{1, true}, {7, true}, {13, true}, {2, false}}
        },
        {
            "Tekrar Eden Elemanlar",
            {4, 2, 4, 1, 2, 4, 3, 1},
            {{1, true}, {2, true}, {4, true}, {5, false}}
        },
        {
            "Tek Elemanli Veri Seti",
            {42},
            {{42, true}, {0, false}}
        },
        {
            "Bos Veri Seti",
            {},
            {{10, false}}
        }
    };

    std::cout << "QuickSort ve Binary Search Test Uygulamasi\n";
    int passedCount = 0;
    for (const auto& dataset : datasets) {
        if (runDatasetTest(dataset)) {
            ++passedCount;
        }
    }

    std::cout << "--------------------------------------------------\n";
    std::cout << "Toplam " << passedCount << "/" << datasets.size()
              << " veri seti testi basariyla tamamlandi.\n";

    runInteractiveMode();
    return 0;
}
