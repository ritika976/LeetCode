class Solution {
public:
    bool checkPerfectNumber(int num) {
        int sum = 0;
        int temp = num;

        if(num <= 1) return false;

        for(int i = 1; i <= sqrt(num); i++){
            if(num % i == 0){
                sum += i;
            
                if(num/i != i and num/i != num){
                    sum += num/i;
                }
            }
        }
        return (sum == num);
    }
};