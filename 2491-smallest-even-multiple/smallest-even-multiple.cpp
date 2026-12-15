class Solution {
public:
    int smallestEvenMultiple(int n) {
        if(n%2!=0){
            return 2*n;//hmein samleest even multiple chaiye tho tho jo no, hai bo odd hai use even karne ke liye 2 s emutliple karoge n atha bhi tho 2  se and n se divisible milega aur smallest bhi meligeamilega
        }
            return n;// reason hai ki agar n hai 8 tho 4 kya iska answer ho shkta hai nhi kyunki bo 2 se tho divisible hoga per 8 se kabhi nhu.

    }
};