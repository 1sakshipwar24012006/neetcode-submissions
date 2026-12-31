class MinStack {
public:
    vector<int> arr;

    MinStack() {
    }

    void push(int val) {
        arr.push_back(val);
    }

    void pop() {
        if (!arr.empty()) {
            arr.pop_back();
        }
    }

    int top() {
        return arr.back();
    }

    int getMin() {
        int mini = INT_MAX;

        for (int i = 0; i < arr.size(); i++) {
            mini = min(arr[i], mini);
        }

        return mini;
    }
};