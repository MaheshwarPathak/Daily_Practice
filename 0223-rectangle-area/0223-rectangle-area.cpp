class Solution {
public:
    int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {
        int len1 = bx2 - bx1;
        int width1 = by2 - by1;
        int len2 = ax2 - ax1;
        int width2 = ay2 - ay1;
        int overlapHeight = max(0,min(ax2, bx2) - max(ax1, bx1));
        int overlapWidth = max(0, min(ay2, by2) - max(ay1, by1));
        long long overlapArea = overlapHeight * overlapWidth;
        long long area = (len1 * width1) + (len2 * width2);

        return area - overlapArea;
    }
};