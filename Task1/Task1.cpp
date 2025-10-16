#include <array>
#include <iostream>

const int MAXNUMBEROFROWS = 100;
const int MAXNUMBEROFCOLUMNS = 100;

void printArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr,
    int nrows, int ncolumns) {
    if (nrows < 0 || ncolumns < 0 ||
        nrows > MAXNUMBEROFROWS || ncolumns > MAXNUMBEROFCOLUMNS) {
        std::cout << "Invalid size." << std::endl;
        return;
    }

    for (int r = 0; r < nrows; ++r) {
        for (int c = 0; c < ncolumns; ++c) {
            std::cout << arr[r][c] << (c + 1 == ncolumns ? '\n' : ' ');
        }
    }
}

void fillArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr,
    int nrows, int ncolumns) {
    if (nrows < 0 || ncolumns < 0 ||
        nrows > MAXNUMBEROFROWS || ncolumns > MAXNUMBEROFCOLUMNS) {
        std::cout << "Invalid size." << std::endl;
        return;
    }

    for (int r = 0; r < nrows; ++r) {
        for (int c = 0; c < ncolumns; ++c) {
            std::cout << "Enter an integer for [" << r << "][" << c << "]: ";
            std::cin >> arr[r][c];
        }
    }
}

int main() {
    std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS> matrix;
    fillArray(matrix, 5, 4);
    printArray(matrix, 5, 4);
    return 0;
}
