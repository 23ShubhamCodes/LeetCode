class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) 
    {
        int temp=0;
        for(int i=arr.size()-1;i>=0;i--)
        {
            if(i==arr.size()-1)
            {
                temp=arr[i];
                arr[i]=-1;
                continue;
            }
            int temp2=arr[i];
            arr[i]=temp;
            if(temp < temp2)
                temp=temp2;
        }    
        return(arr);
    }
};