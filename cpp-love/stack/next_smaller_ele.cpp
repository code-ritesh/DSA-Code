#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main() {
    vector <int> v = {2,1,4,3};

    stack <int> st;
    st.push(-1);

    vector <int> ans(v.size());

    for (int  i = v.size(); i >= 0 ; i--)
    {
        int curr = v[i];

        while(st.top() >= curr){
            st.pop();
        }

        ans[i] = st.top();
        st.push(curr);

    }

    for(int i = 0 ; i < ans.size() ; i++){
        cout<<ans[i]<<" ";
    }
    

    return 0;
}