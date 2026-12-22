class Solution {
public:
    int minMoves(int target, int maxDoubles) {
        int steps = 0;
        while(target > 1 && maxDoubles > 0){
           if(target % 2 != 0){
            target--;
            steps++;
          }
          while(target > 1 && maxDoubles > 0 && target % 2 == 0){
            maxDoubles--;
            target = target / 2;
            steps++;
          }
        }
      while(target > 1){
        steps++;
        target--;
      }
      return steps + (target - 1);

    }

};