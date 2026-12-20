class Solution {
public:
vector<int> nge(vector<int>& arr) {
    int n = arr.size();
    vector<int> nge(n);
    stack<int> st;

    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && arr[st.top()] < arr[i]) {
            st.pop();
        }

        nge[i] = st.empty() ? n : st.top();
        st.push(i);
    }

    return nge;
}
vector<int>pge(vector<int>& arr){
 int n = arr.size();
    vector<int> pge(n);
    stack<int> st;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && arr[st.top()] <= arr[i]) {
            st.pop();
        }

        pge[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }

    return pge;

}
vector<int> pse(vector<int>& arr) {
    int n = arr.size();
    vector<int> pse(n);
    stack<int> st;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && arr[st.top()] >= arr[i]) {
            st.pop();
        }

        pse[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }

    return pse;
}
vector<int>nse(vector<int>& arr) {
    int n = arr.size();
    vector<int> nse(n);
    stack<int> st;

    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && arr[st.top()] > arr[i]) {
            st.pop();
        }

        nse[i] = st.empty() ? n : st.top();
        st.push(i);
    }

    return nse;
}
long long minSum(vector<int>& arr){
    vector<int>ps = pse(arr);
    vector<int> ns = nse(arr);
   long long total =0;
    int n = arr.size();

    for(int i =0;i<n;i++){
       int left=i - ps[i];
        int right = ns[i]-i;
        total += (left*right*1LL*arr[i]);

    }
    return total;

}
long long maxSum(vector<int>& arr){
     
    vector<int>pg = pge(arr);
    vector<int> ng = nge(arr);
   long long total =0;
    int n = arr.size();

    for(int i =0;i<n;i++){
       int left=i - pg[i];
        int right = ng[i]-i;
        total += (left*right*1LL*arr[i]);

    }
    return total;
}

    long long subArrayRanges(vector<int>& arr) {
        return maxSum(arr)- minSum(arr);
    }
};