class Solution {
public:
    long long subArrayRanges(vector<int>& arr) {

        // next smaller element 
       
        int n=arr.size();
        vector<int>nse(n);

        stack<int>st;
        for(int i=n-1;i>=0;i--){
        while(!st.empty() && arr[st.top()]>=arr[i]){
            st.pop();
        }
        if(st.empty()){
            nse[i]=n;
        }else{
            nse[i]=st.top();
        }
        st.push(i);
        }

        while(!st.empty()){
            st.pop();
        }

        // previous smaller or equal element 

        
        vector<int> psee(n);

        for(int i=0;i<n;i++){
        while(!st.empty() && arr[st.top()]>arr[i]){
            st.pop();
        }
        if(st.empty()){
            psee[i]=-1;
        }else{
            psee[i]=st.top();
        }
        st.push(i);
        }


        long long mintotal=0;
        

        for(int i=0;i<n;i++){
            int left=i-psee[i];
            int right=nse[i]-i;

            mintotal=mintotal+(right*left*1LL*arr[i]);
        }

        while(!st.empty()){
            st.pop();
        }

        // next greater element 
       
    
        vector<int>nge(n);

        for(int i=n-1;i>=0;i--){
        while(!st.empty() && arr[st.top()]<=arr[i]){
            st.pop();
        }
        if(st.empty()){
            nge[i]=n;
        }else{
            nge[i]=st.top();
        }
        st.push(i);
        }

        while(!st.empty()){
            st.pop();
        }

        // previous greater or equal element 

        
        vector<int> pgee(n);

        for(int i=0;i<n;i++){
        while(!st.empty() && arr[st.top()]<arr[i]){
            st.pop();
        }
        if(st.empty()){
            pgee[i]=-1;
        }else{
            pgee[i]=st.top();
        }
        st.push(i);
        }


        long long maxtotal=0;
        

        for(int i=0;i<n;i++){
            int left=i-pgee[i];
            int right=nge[i]-i;

            maxtotal=maxtotal+(right*left*1LL*arr[i]);
        }

        return maxtotal-mintotal;
        
        
    }
};