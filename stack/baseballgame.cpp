class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int>st;
        for(string op: operations){
            if(op == "C"){
                st.pop();
            }else if(op == "D"){
                st.push(2*st.top());
            }else if(op == "+"){
                int top=st.top();
                st.pop();
                int sum=top+st.top();
                st.push(top);
                st.push(sum);
            }else{
                st.push(stoi(op));
            }
        }
        int score=0;
        while(st.size()>0){
            score += st.top();
            st.pop();
        }
        return score;
    }
};
// Method-2
vector<int>st;
        for(int i=0;i<operations.size();i++){
            if(operations[i]=="C"){
                st.pop_back();
            }else if(operations[i]=="D"){
                st.push_back(2*st.back());
            }else if(operations[i]=="+"){
                int n=st.size();
                st.push_back(st[n-1]+st[n-2]);
            }
            else{
                st.push_back(stoi(operations[i]));
            }
        }
        int sum=0;
        for(int i=0;i<st.size();i++){
            sum+=st[i];
        }
        return sum;
