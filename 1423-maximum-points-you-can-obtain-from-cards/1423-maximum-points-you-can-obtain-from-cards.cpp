class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();

        int total=0;
        for(int x: cardPoints) total+=x;

        int size=n-k;

        if(size==0) return total;
        int sum=0;
        for(int i=0;i<size;i++) sum+=cardPoints[i];
        int minsum=sum;
        for(int right=size;right<n;right++){
            sum+=cardPoints[right];
            sum-=cardPoints[right-size];
            minsum = min(sum, minsum);
        }
        return total-minsum;
    }
};