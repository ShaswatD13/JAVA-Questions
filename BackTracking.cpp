//Print all subsets
#include <iostream>
using namespace std;
int arr[] = {1,2,3};

void subset(int i,int s,int arr[],int N){

  if (i == N)
  {
    cout << s << " ";
    return;
  }
  subset(i + 1,s + arr[i],arr,N);
  subset(i + 1,s,arr,N);
  return;
}
void printAll(int arr[],int N) {
  subset(0,0,arr,N);
}