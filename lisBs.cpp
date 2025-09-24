long long maxDamage(int n, int x, int y, vector<vector<long long>> &damage) {
   // Write your code here.

   priority_queue<pair<int,int>> red;

   priority_queue<pair<int,int>> blue;

   priority_queue<pair<int,int>> purple;

   for(int i=0;i<damage.size();i++){
      for(int j=0;j<damage[i].size();j++){
         if(j==0){
            red.push({damage[i][j],i});
         }
         if(j==1){
            blue.push({damage[i][j],i});
         }
         if(j==2){
            purple.push({damage[i][j],i});
         }
      }
   }

   map<int,int> m;
   long long int ans =0;
   while(x>0 || y>0){
      
      while(true && m.size()<n){
         int flg=0;
         int red_pos = red.top().second;
         if(m.find(red_pos)!=m.end()){
            red.pop();
            flg=1;
         }
         int blue_pos = blue.top().second;
         if(m.find(blue_pos)!=m.end()){
            blue.pop();
            flg=1;
         }
         int purple_pos = purple.top().second;
         if(m.find(purple_pos)!=m.end()){
            purple.pop();
            flg=1;
         }
         if(flg==0){
            break;
         }
      }

      int red_score = red.top().first;
      int blue_score = blue.top().first;
      int purple_score = purple.top().first;
      if((purple_score > red_score + blue_score) & x>0 & y>0){
         x--;
         y--;
         m[purple.top().second]++;
         ans=ans+purple_score;
         purple.pop();
      }
      else{
         if(blue_score > red_score ){
            if(y>0){
               ans=ans+blue_score;
               y--;
               m[blue.top().second]++;
               blue.pop();
            }
            else if(x>0){
               ans=ans+red_score;
               x--;
               m[red.top().second]++;
               red.pop();
            }
         }
         else{
            if(x>0){
               ans=ans+red_score;
               x--;
               m[red.top().second]++;
               red.pop();
            }
            else if(y>0){
               ans=ans+blue_score;
               y--;
               m[blue.top().second]++;
               blue.pop();
            }
         }
      }
   }
   return ans;

}