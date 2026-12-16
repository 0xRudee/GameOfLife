#include <bits/stdc++.h>
using namespace std;
#define elif else if 
const int ROWS = 30;
const int COLS = 80;
vector<vector <bool>> grid(ROWS, vector<bool>(COLS, false)); 

void draw(){
    static mt19937 rng(random_device{}());
    uniform_int_distribution<int> cellState(0, 1);
    for(int i=1;i<ROWS-1;i++){
        for(int j=1;j<COLS-1;j++){
            grid[i][j] = cellState(rng) == 1;
        }
    }
}

void game(){
    for(int i=1;i<ROWS-1;i++){
        for(int j=1;j<COLS-1;j++){
            bool cell=grid[i][j];
            int hood=grid[i-1][j-1]+grid[i-1][j]+grid[i-1][j+1];//upper row neighbors
            hood+=grid[i][j-1]+grid[i][j+1];//left and right neighbors
            hood+=grid[i+1][j-1]+grid[i+1][j]+grid[i+1][j+1];//lower row neighbors
            
            if(cell&&hood<2){cell=0;}// underpopulation
            elif(cell&&hood>3){cell=0;}// overcrowding
            elif(!cell&&hood==3){cell=1;}// reproduction
            elif(cell&&(hood==2||hood==3)){cell=1;}// stable population, 2/3 neighbors
            grid[i][j]=cell;
        }
    }
}
void show(){
    system("clear");
    for(int i=0;i<ROWS;i++){
        for(int j=0;j<COLS;j++){
            cout<<(grid[i][j]? "X":"_");
        }
        cout<<endl;
    }
    sleep(1);
}

int main(){
    while(true){
        draw();
        show();
        game();
    }
    return 0;
}

