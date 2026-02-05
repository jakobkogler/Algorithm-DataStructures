bool isPrime(int x) {
    if (x == 1) return false;
    if (x == 2)
        return true;
    if (x % 2 == 0)
        return false;
    for (int div = 3; div * div <= x; div+=2) {
        if (x % div == 0) return false;
    }
    return true;
}

// better way of finding prime or not
vector<bool> Sieve(int n){ // return sieve array and take n & n size sieve
// create a sieve array of N size telling isPrime
    vector<bool>sieve(n+1, true);
    sieve[0] = sieve[1] = false;
    // for (int i = 2; i <= n; i++)
    for (int i = 2; i*i<= n; i++) // optimization 2 on outer loop
    {
        if (sieve[i] == true) // jo prime h unke multiple ko non prime mark kr do
        {
            // int j=i*2; // find multiple

            int j = i*i; // optimization 1 on inner loop
            // first unmarked number would be i*i, as other have been marked by 2 to (i-1)  

            while (j<=n)
            {
                sieve[j]=false;
                j += i;
            }
            
        }
        
    }
    return sieve;
}

