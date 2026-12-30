#include "silver_willow.h"

void cells_in_range_spreadsheet() {
    std::string range = "K1:L2";
    std::vector<std::string> cells;
    if (range.size() == 5) {
        for (char col = range[0]; col <= range[3]; ++col)
            for (char row = range[1]; row <= range[4]; ++row) {
                std::string cell;
                cell.push_back(col);
                cell.push_back(row);
                cells.push_back(cell);
            }
    }
    (void)cells.size();
}

void test_circles_intersect() {
    long long circles[3][3] = {{0, 0, 3}, {4, 0, 2}, {20, 20, 1}};
    int intersecting_pairs = 0;
    for (int i = 0; i < 3; ++i) {
        for (int j = i + 1; j < 3; ++j) {
            long long dx = circles[i][0] - circles[j][0];
            long long dy = circles[i][1] - circles[j][1];
            long long dist_sq = dx * dx + dy * dy;
            long long sum = circles[i][2] + circles[j][2];
            long long diff = circles[i][2] - circles[j][2];
            if (dist_sq <= sum * sum && dist_sq >= diff * diff) {
                ++intersecting_pairs;
            }
        }
    }
    int result = intersecting_pairs;
    (void)result;
}

void comb_sort_shrink_gap() {
    int a[10] = {41, 3, 27, 18, 5, 33, 9, 21, 14, 2};
    int gap = 10;
    bool sorted = false;
    while (!sorted) {
        gap = (gap * 10) / 13;
        if (gap <= 1) { gap = 1; sorted = true; }
        for (int i = 0; i + gap < 10; ++i) {
            if (a[i] > a[i + gap]) {
                int tmp = a[i]; a[i] = a[i + gap]; a[i + gap] = tmp;
                sorted = false;
            }
        }
    }
    int tail = a[9] - a[0];
    (void)tail;
}

void decode_vlq_sequence() {
    std::vector<unsigned int> stream = {0x00u, 0x7Fu, 0x81u, 0x00u, 0xBFu, 0xFFu, 0x7Fu};
    std::vector<unsigned int> values;
    unsigned int current = 0u;
    for (unsigned int byte : stream) {
        current = (current << 7) | (byte & 0x7Fu);
        if ((byte & 0x80u) == 0u) {
            values.push_back(current);
            current = 0u;
        }
    }
    unsigned int total = 0u;
    for (unsigned int v : values) total += v;
    unsigned int result = total + static_cast<unsigned int>(values.size());
    (void)result;
}
