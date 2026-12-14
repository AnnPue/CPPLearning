/*
情景：大学选课。每个人100豆子，可以给课程投豆子，报名人数超过上限则投豆子多者得。
现在有课程人数上限limit，预选人数chosen，请问至少投多少豆子选上课概率大？
*/
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    double limit, chosen;
    while (true)
    {
        cout << "预选人数：";
        cin >> chosen;
        if (chosen == -1)
            return 0;
        cout << "人数上限：";
        cin >> limit;
        if (chosen <= limit)
        {
            cout << "人数未超过上限，直接选上课\n\n";
            continue;
        }
        double res;
        res = (10.0 * chosen - 5.0 * limit) * log(chosen - limit) / limit;
        printf("公式1豆子：%.2lf\n", res);
        res = 100.0 * (chosen - limit) / chosen;
        printf("公式2豆子：%.2lf\n\n", res);
    }
}