class Solution {
public:
    string trafficSignal(int t) {
        return (t==0)?"Green":(0<t && t<30)?"Invalid":(t==30)?"Orange":(30<t && t<=90)?"Red":"Invalid";
    }
};