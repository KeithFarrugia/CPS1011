//
// Created by keith on 23/11/2022.
//
#include "Methods.h"
/* operation:        Sets the row and column for a matrix       */
/* preconditions:    row pointer to and integer for the number of rows
 *                   column holds a pointer to an integer for the number of columns*/
/* postconditions:   void */
void setSize(int *row, int* column);

/* operation:        fills a matrix with user input    */
/* preconditions:    r holds the number of rows
 *                   c holds the number of columns
 *                   matX points to the matrix to be filled*/
/* postconditions:   void */
void fillMatrix(int r, int c, int matX[][c]);

/* operation:        Multiplies 2 matrixes    */
/* preconditions:    rX holds the number of rows for the first Matrix
 *                   cX holds the number of columns for the first Matrix
 *                   matX points to the first matrix
 *                   rY holds the number of rows for the second Matrix
 *                   cY holds the number of columns for the second Matrix
 *                   matY points to the second matrix
 *                   ans points to the matrixs which will hold the answer of the multiplication*/
/* postconditions:   void */
void multiply(int rX, int cX, int matX[][cX], int rY, int cY, int matY[][cX], int ans[rX][cY]);

/* operation:        Displays a matrix    */
/* preconditions:    r holds the number of rows
 *                   c holds the number of columns
 *                   mat points to the matrix to be displayed*/
/* postconditions:   void */
void displayMatrix(int r, int c, int mat[r][c]);

/*Main Matrix method used in the main method */
void matricesMain(){
    int rX, cX, rY, cY;

    //setting matrix sizes
    setSize(&rX,&cX);
    setSize(&rY,&cY);

    if(cX == rY) { // multiplication validation
        //creates and fills matrixes
        int matX[rX][cX];
        fillMatrix(rX, cX, matX);
        int matY[rY][cY];
        fillMatrix(rY, cY, matY);

        // Displays filled matrixes
        printf("\n===============================\nMatrix 1: \n\n");
        displayMatrix(rX, cX, matX);
        printf("\n===============================\nMatrix 2: \n\n");
        displayMatrix(rY, cY, matY);

        // Multiplication and display of answer
        printf("\n===============================\nMultiplied: \n\n");
        int answer[rX][cY];
        multiply(rX, cX, matX, rY, cY, matY, answer);
        displayMatrix(rX, cY, answer);
    }else{
        printf("Matrix sizes are not compatible unable to multiply\n");
    }

}
// method to set the size
void setSize(int *row, int* column){
    char temp;
    fflush(stdin);
    printf("\n===============================\nSize of Matrix (Input Format: row x column): ");
    while(scanf("%d x %d", row, column) != 2){ // validation
        printf("Incorrect Input, Re Input: ");
        while((temp = (char)getchar()) != EOF && temp != '\n');
    }
    *row = abs(*row); // makes sure both values are positive
    *column = abs(*column);
}
// Fills a matrix
void fillMatrix(int r, int c, int matX[][c]) {
    printf("\n===============================\nInput Matrix Values\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("Row %d Column %d: ",i,j);
            matX[i][j] = readInt();
        }
    }
}
//======================================

void multiply(int rX, int cX, int matX[][cX], int rY, int cY, int matY[][cY], int ans[rX][cY]){
    int tempTotal = 0;
    for(int i=0; i < rX; i ++){
        for(int j=0; j< cY; j++){

            for(int k = 0; k < rY; k++){
                tempTotal += matX[i][k] * matY[k][j];
            }
            ans[i][j]= tempTotal;
            tempTotal = 0;
        }
    }
 }
 void displayMatrix(int r, int c, int mat[r][c]){
     for(int i=0; i < r; i ++){
         printf("%c ",186);
         for(int j=0; j< c; j++){
             printf("%d ",mat[i][j]);
         }
         printf("%c \n",186);
     }
 }