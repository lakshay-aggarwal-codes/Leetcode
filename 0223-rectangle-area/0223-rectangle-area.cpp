class Solution {
public:
    int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1,
                    int bx2, int by2) {
        int l1, b1;
        l1 = abs(ay2 - ay1);
        b1 = abs(ax2 - ax1);
        int area1 = l1 * b1;

        int l2, b2;
        l2 = abs(by2 - by1);
        b2 = abs(bx2 - bx1);
        int area2 = l2 * b2;

        int l3, b3;
        l3 = min(ax2, bx2) - max(ax1, bx1);
        b3 = min(by2, ay2) - max(ay1, by1);
        int area3 = max(0,l3) * max(0,b3);

        return area1 + area2 - area3;
    }
};