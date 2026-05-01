#include <cstdio>
#include <vector>
using namespace std;
int main() {
    int n;
    scanf("%d",&n);
    vector<int> B(n);
    vector<int> A(n);
    for (int i = 0; i < n; i++) {
        scanf("%d",&B[i]);
        if (i == 0) {
            A[i] = B[i];
            continue;
        }
        A[i]=B[i]-B[i-1];
    }
    
    for(int i=0;i<n;i++){
        printf("%d ",A[i]);
    }
}
