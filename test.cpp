#include<bits/stdc++.h>
using namespace std;

bool isSafe(vector<string> &board, int row, int col, int n){
	for(int i=0; i<n; i++){
		if(board[row][i] == 'Q'){
			return false;
		}
	}
	
	for(int i=0; i<n; i++){
		if(board[i][col] == 'Q'){
			return false;
		}
	}
	
	for(int i=row, j=col; i>=0 && j>=0; i--, j--){
		if(board[i][j] == 'Q'){
			return false;
		}
	}
	
	for(int i=row, j=col; i>=0 && j<n; i--, j++){
		if(board[i][j] == 'Q'){
			return false;
		}
	}
	
	return true;
}

void placeQueens(vector<string> &board, int row, int n, vector<vector<string>> &allAns){
	if(row == n){
		allAns.push_back(board);
		return;
	}
	
	for(int i=0; i<n; i++){
		if(isSafe(board, row, i, n)){
			board[row][i] = 'Q';
			placeQueens(board, row+1, n, allAns);
			board[row][i] = '.';
		}
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int n;
	cin >> n;
	vector<string> board(n, string(n, '.'));
	vector<vector<string>> allAns;
	placeQueens(board, 0, n, allAns);
	
	for(auto &row: allAns){
			for(auto &blocks: row){
				cout << blocks << "\n";
			}
			cout << endl;
	}

	return 0;
}
