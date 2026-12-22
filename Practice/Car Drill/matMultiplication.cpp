#include <iostream>

int main(){
    int r1{}, c1{}, r2{}, c2{};
    
    // Asking users for the dimensions of Matrix A and Matrix B
    std::cout << "Insert Row X Column for MATRIX A: ";
    std::cin >> r1 >> c1;
    std::cout << "Insert Row X Colum for MATRIX B: ";
    std::cin >> r2 >> c2;

    // Checking if the matrix dimensions are valid for multiplication
    if (c1 != r2){
        std::cout << "Since dimensions of Column of MATRIX A is not equal to the Row of MATRIX B. The MATRICES can't be multiplied! Please try again.";
        return 0;
    }

    // Declaring three matrices based on the output
    int matA[r1][c1]{};
    int matB[r2][c2]{};
    int res[r1][c2]{}; // RESULTANT MATRIX

    // Inserting the elements by asking the user into MATRIX A
    std::cout << "Insert the values into MATRIX A: ";
    for (int i = 0; i < r1; ++i){
        for (int j = 0; j < c1; ++j){
            int matAVal{};
            std::cin >> matAVal;
            matA[i][j] = matAVal;
        }
    }

    // Inserting the elements by asking the user into MATRIX B
    std::cout << "Insert the values into MATRIX B: ";
    for (int i = 0; i < r2; ++i){
        for (int j = 0; j < c2; ++j){
            int matBVal{};
            std::cin >> matBVal;
            matB[i][j] = matBVal;
        }
    }

    // Applying the multiplication logic
    for (int i = 0; i < r1; ++i){
        for (int j = 0; j < c2; ++j){
            int insVal{};
            for (int k = 0; k < r2; ++k){
                insVal = insVal + (matA[i][k] * matB[k][j]);
            }
            res[i][j] = insVal; 
        }
    }

    // printing the preface
    std::cout << "Multiplication between MATRICES: \n";
    for (int i = 0; i < r1; ++i){
        for (int j = 0; j < c1; ++j){
            std::cout << matA[i][j] << " ";
        }
        std::cout << "\n";
    }
    std::cout << "and\n";
    for (int i = 0; i < r2; ++i){
        for (int j = 0; j < c2; ++j){
            std::cout << matB[i][j] << " ";
        }
        std::cout << "\n";
    }
    std::cout << "is\n";

    // printing the resultant matrix
    for (int i = 0; i < r1; ++i){
        for (int j = 0; j < c2; ++j){
            std::cout << res[i][j] << " ";
        }
        std::cout << "\n";
    }

    return 0;
}