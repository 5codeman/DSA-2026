// try using basic loops and all;

class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int level = x;
        int diff = 70 - x;
        bool flag;
        
        if(diff > 0) flag = true;
        else flag = false;

        if(flag == true) {
            int timeTaken = diff * fastRate;
            if(t > timeTaken) {
                t -= timeTaken;
                flag = false;
                level = 70;
                return maxLevel(level, fastRate, slowRate, t);
            }
            else {
                int maxLevel = (t / fastRate);
                level += maxLevel;
            }
        }
        else if(flag == false) {
            int maxLevel = t / slowRate;
            
            if(maxLevel + level >= 100) return 100;
            else level += maxLevel;
        }
        return level;
        
    }
};


// class Solution {
// public:
//     int maxLevel(int x, int fastRate, int slowRate, int t) {
//         if(x == 100) return 100;
//         bool flag;
//         int level = x;

//         int diff = 70 - x;
//         if(diff > 0) flag = true;
//         else flag = false;

//         if(flag == true) {
//            level += diff * fastRate
//         }
//         else if(flag == false) {
//             level += (t * slowRate);
//         }
//         return level;
        

        
//     }
// };


// class Solution {
// public:
//     int maxLevel(int x, int fastRate, int slowRate, int t) {
//         if(x == 100) return 100;
//         bool flag;
//         int level = x;

//         if()
        
        
//     }
// };


// class Solution {
// public:
//     int maxLevel(int x, int fastRate, int slowRate, int t) {
//         if(x == 100) return 100;
//         bool flag;
//         int level = x;

//         // if(x += (fastrate * t) < 70) return (x += (fastrate * t));

//         int diff = 70 - x;
//         if(diff > 0) flag = true;
//         else flag = false;

//         if(flag == true) {
//             int times = diff / fastRate;
//             if(t > times) {
//                 flag = false;
//                 t -= times;
//                 level += (times * fastRate);
//             }
//         }
//         else if(flag == false) {
//             level += (t * slowRate);
//         }
//         return level;
        

        
//     }
// };

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna