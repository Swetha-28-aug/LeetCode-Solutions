class Solution {
public:
    int minLights(vector<int>& lights) {
       int n=lights.size();
       vector<int>diff(n+1,0);
       for(int i=0;i<n;i++){
        if(lights[i]>0){
            diff[max(0,i-lights[i])]++;
            diff[min(n-1,i+lights[i])+1]--;
        }
       }
       int cnt=0,active=0;
       for(int i=0;i<n;i++){
        active+=diff[i];
        if(active==0){
            int pos=min(n-1,i+1);
            int end=min(n-1,pos+1);
            cnt++;
            active++;
            diff[end+1]--;
            }
        }
       return cnt;
    }
};