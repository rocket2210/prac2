#include <iostream>
using namespace std;

int main(){
    long long n = 0;
    long long result = 1;
    
    cout<<"자연수를 입력해주세요\n";
    cin>>n;
    
    for (int i = 1; i<=n; i++) {
        result = result * i;
    }
    
   cout << "result = " << result << endl;
    
}
