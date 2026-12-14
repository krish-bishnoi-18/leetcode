class Solution {
public:
    double slopes(vector<int>& a, vector<int>& b) {
        double y = (a[1] - b[1]);
        double x = (a[0] - b[0]);
        if (x == 0) return DBL_MAX;
        return y / x;
    }

    int maxPoints(vector<vector<int>>& points) {
        if (points.size() <= 2) {
            return points.size();
        }
        int count = 0, maxcount = 0;
        for (int i = 0; i < points.size(); i++) {
            for (int k = i + 1; k < points.size(); k++) {
                count = 2;
                double slope = slopes(points[i], points[k]);
                for (int j = 0; j < points.size(); j++) {
                    if (j != i && j != k && slope == slopes(points[i], points[j])) {
                        count++;
                    }
                }
                maxcount = max(count, maxcount);
            }
        }
        return maxcount;
    }
};