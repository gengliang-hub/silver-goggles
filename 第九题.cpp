#include <iostream>
using namespace std;

int main() {
	int num, original, reversed = 0;
	
	cout << "请输入一个整数: ";
	cin >> num;
	
	original = num;
	
	if (num < 0) {
		cout << num << " 不是回文数" << endl;
		return 0;
	}
	
	while (num > 0) {
		int digit = num % 10;
		reversed = reversed * 10 + digit;
		num /= 10;
	}
	
	if (original == reversed)
		cout << original << " 是回文数" << endl;
	else
		cout << original << " 不是回文数" << endl;
	
	return 0;
}
