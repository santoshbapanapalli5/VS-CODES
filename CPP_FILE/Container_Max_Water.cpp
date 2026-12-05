#include <iostream>
using namespace std;
int main()
{
    int height[9] = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    int minhei, width, vol = 0;
    for (int i = 0; i < 9; i++)
    {
        for (int j = 1; j < 9; j++)
        {
            minhei = min(height[i], height[j]);
            width = j - i;
            if (vol < (minhei * width))
            {
                vol = minhei * width;
            }
        }
    }
    cout << vol;
}