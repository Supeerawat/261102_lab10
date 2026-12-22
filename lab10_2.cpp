#include<iostream>
using namespace std;

int printO(int y,int x){
    if(y<=0 || x<=0){
        cout << "Invalid input";
        return 0;
    }else{
        for(int i=1;i<=y;i++){
            for(int j=1;j<=x;j++){
                cout << "O";
            }
            cout << '\n';
        }
        return 0;
    }
    return 0;
}

int main(){
	
	printO(2,2);
	cout << "\n";
	
	printO(3,5);
	cout << "\n";	
	
	printO(5,3);
	cout << "\n";	
	
	printO(0,3);
	cout << "\n";	
	
	printO(7,-1);
	cout << "\n";	
	
	return 0;
}
