class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) 
    {
        int i = 0;
        int size = flowerbed.size();

        if(n == 0)
            return true;

        while(i < size)
        {
            if(i == 0 && flowerbed[i] == 0 &&
               (size == 1 || flowerbed[i+1] == 0))
            {
                n--;
                flowerbed[i] = 1;
                i += 2;
                continue;
            }

            if(i == size-1 && i != 0 &&
               flowerbed[i-1] == 0 && flowerbed[i] == 0)
            {
                n--;
                flowerbed[i] = 1;
                i++;
                continue;
            }

            if(flowerbed[i] == 0 && i != 0 &&
               i+1 < size && flowerbed[i+1] == 0 &&
               flowerbed[i-1] == 0)
            {
                n--;
                flowerbed[i] = 1;
                i += 2;
                continue;
            }

            i++;
        }

        return n <= 0;
    }
};