#include <bits/stdc++.h>
using namespace std;

struct Node {
    long long sum;
    long long len;
};

long MaxScore(int N, int M, vector<int> A, vector<int> B) {
    vector<Node> nums;
    for (int x : A) {
        Node b = {x, 1};
        while (!nums.empty()) {
            Node prev = nums.back();
            if (prev.sum * b.len > b.sum * prev.len) {
                nums.pop_back();
                b.sum += prev.sum;
                b.len += prev.len;
            } else {
                break;
            }
        }
        nums.push_back(b);
    }
    vector<Node> vecB;
    for (int x : B) {
        Node b = {x, 1};
        while (!vecB.empty()) {
            Node prev = vecB.back();
            if (prev.sum * b.len > b.sum * prev.len) {
                vecB.pop_back();
                b.sum += prev.sum;
                b.len += prev.len;
            } else {
                break;
            }
        }
        vecB.push_back(b);
    }

    int idxA = 0, idxB = 0;
    int pA = 0, pB = 0;
    long long score = 0;
    long long k = 1;

    while (idxA < nums.size() && idxB < vecB.size()) {
        if (nums[idxA].sum * vecB[idxB].len < vecB[idxB].sum * nums[idxA].len) {
            for (int step = 0; step < nums[idxA].len; ++step) {
                score += 1LL * A[pA++] * k++;
            }
            idxA++;
        } else {
            for (int step = 0; step < vecB[idxB].len; ++step) {
                score += 1LL * B[pB++] * k++;
            }
            idxB++;
        }
    }

    while (idxA < nums.size()) {
        for (int step = 0; step < nums[idxA].len; ++step) {
            score += 1LL * A[pA++] * k++;
        }
        idxA++;
    }
    while (idxB < vecB.size()) {
        for (int step = 0; step < vecB[idxB].len; ++step) {
            score += 1LL * B[pB++] * k++;
        }
        idxB++;
    }

    return score;
}