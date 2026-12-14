class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> ans(n, 0);
        for(int i = 0; i < bookings.size(); i++){
            int first = bookings[i][0], last = bookings[i][1], seats = bookings[i][2];
            ans[first-1] += seats;
            if(last < n) ans[last] -= seats;
        }
        for(int i = 1; i < n; i++) ans[i] += ans[i-1];
        return ans;
    }
};