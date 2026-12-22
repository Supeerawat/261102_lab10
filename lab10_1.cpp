#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){
    double fstloan,perc,paypyear;
	cout << "Enter initial loan: ";
	cin >> fstloan;
	cout << "Enter interest rate per year (%): ";
	cin >> perc;
	cout << "Enter amount you can pay per year: ";
	cin >> paypyear;

	//use 'setw' to set width of table and 'left' to set left-alignment
	//you can change input argument of 'setw()' to see the effect
	//Try to change from 'left' to 'right' and see the effect
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	//use 'fixed' and 'setprecision' to fix the number of decimal digits for displaying
	//you can change input argument of 'setprecision()' to see the effect
	double currentbalance,previousbalance,interest,total;
	currentbalance = fstloan;
	previousbalance = fstloan;
	int i = 1;
	do{
	    previousbalance = currentbalance;
	    interest = previousbalance*(perc/100);
	    total = interest+previousbalance;
	    currentbalance = total-paypyear;
	    if(total-paypyear>0){
        	cout << fixed << setprecision(2); 
        	cout << setw(13) << left << i; 
        	cout << setw(13) << left << previousbalance;
        	cout << setw(13) << left << interest;
        	cout << setw(13) << left << total;
        	cout << setw(13) << left << paypyear;
        	cout << setw(13) << left << currentbalance;
        	cout << "\n";
	    }else if(total-paypyear<0){
	        currentbalance -= previousbalance;
	        paypyear = previousbalance;
	        cout << fixed << setprecision(2); 
        	cout << setw(13) << left << i; 
        	cout << setw(13) << left << previousbalance;
        	cout << setw(13) << left << interest;
        	cout << setw(13) << left << total;
        	cout << setw(13) << left << total;
        	cout << setw(13) << left << 0.00;
        	cout << "\n";
        	break;
	    }
    	i++;
	}while(1);
	return 0;
}