double function(int n){
    double a[n];
    a[0] = 1.0;
    for(int i = 1; i < n; i++){
        a[i] = 1/(1 + a[i-1]);
    }
    return a[n-1];
}