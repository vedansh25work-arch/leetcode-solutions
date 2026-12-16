class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time = 0;
        while (true) {
            int cntchild = 8, cntadult = 4;
            int x = min(cntadult, numAdults);
            int y = min(cntchild, numChildren + 1);
            numAdults -= x;
            numChildren -= y ;
            int leftadult = cntadult - x;
            int leftchild = cntchild - y;
            int p = min(numAdults, leftchild);
            numAdults -= p;
            int q = min(numChildren + 1, leftadult);
            numChildren -= q ;
            if (numChildren  == -1)
                return time;
            time += 5;
        }
        return time;
    }
};