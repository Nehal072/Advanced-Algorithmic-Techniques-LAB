#include <iostream>
using namespace std;
void towerOfHanoi (int n, char from, char to, char aux) {
	if (n==1) {
		cout<<" Move disk "<<n<<" from "<<from<<" to "<<to<<endl;
		return;
	}
	towerOfHanoi(n-1, from, aux, to);
	cout<<" Move disk "<<n<<" from "<<from<<" to "<<to<<endl;
    towerOfHanoi(n-1, aux, to, from);
    cout<<" Move disk "<<n<<" aux "<<aux<<" to "<<to<<endl;
}
int main () {
	int n;
	cout<<"Enter the number of disks: ";
	cin>>n;
	towerOfHanoi(n,"A","C","B");
	return 0;
}
