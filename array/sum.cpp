//  TWO POINTER :-

// GIVEN AN ARRAY-[2,5,1,7,3]
// UNSORTED ARRAY
// FIND THE TWO NUMBERS -> TARGET
// DO NOT USE EXTRA SPACE

// so, to solve this problem first we just think :-
// apply brute force.{i->n , j->n-1 so, the time complexity of brute force is o(n2)}
// apply better approach {HASHMAP:- like on index (2->0 , 5->1 , 1->2 , 7->3, 3->4)} time-complexity :-o(1) but consume double space .


//  final approach for solving this problem :-
// APPLY TWO pointer:-

// code:-
// Pseudo code:-
// 1. sort an array 2. apply two pointer [i,j] 3. find the sum 4. if sum is equal to target return 5. if sum < target move left pointer 6. if sum > target move right pointer


//  CODE:-
#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
  vector<int> nums={2,5,1,7,3};
  int target=6;

  sort(nums.begin(),nums.end());
  int left=0;
  int right=nums.size()-1;

  while(left < right){
    int sum=nums[left]+nums[right];
    if(sum==target){
      cout<<"numbers are"<<endl;
         cout  <<nums[left]<<endl<<"and"
          <<nums[right]<<endl;
      break;
    }
    else if( sum< target){
      // Sum is small , move left pointer 
      left++;
    }
    else{
      //  Sum is larger , move right pointer
      right--;
    }
  }
  return 0;
