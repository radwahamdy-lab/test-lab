#pragma once
#include <string>
using namespace std;

string factorize(int num){
	string factors = "";
	for(int i=2; i<num; i++){
		while(num%i==0){
			factors+=to_string(i) + " ";
			num/=i;
		}
	}
	return factors;
}

