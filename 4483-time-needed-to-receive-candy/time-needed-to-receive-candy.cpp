class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int adults = numAdults;
        int children = numChildren + 1; // Includes Bob
        int time = 0;

        while (children > 0) {
            int adultCandies = 4;
            int childCandies = 8;

            if (adults < 4) {
                childCandies += 4 - adults;
                adultCandies = adults;
            }

            if (children < 8) {
                adultCandies += 8 - children;
                childCandies = children;
            }

            adults -= min(adults, adultCandies);

            if (children <= childCandies) {
                return time;
            }

            children -= childCandies;
            time += 5;
        }

        return time;
    }
};