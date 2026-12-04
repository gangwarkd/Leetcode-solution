class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& arr) {
        //method1=T.C->O(n^2)
//         int n=arr.size();
//         int count=0;
//         for(int i=0;i<n;i++){
//             string rev=arr[i];
//         reverse(rev.begin(),rev.end());
//         for(int j=i+1;j<n;j++){
//             if(rev==arr[j]){
//                 count++;
//             }
//         }
//         }
//         return count;
        
//     }
// };

//Method2=T.C->O(n)
// int n=arr.size();
// int count=0;
// unordered_set<string> s;
// for(int i=0;i<n;i++){
//     s.insert(arr[i]);
// }
// for(int i=0;i<n;i++){
//     string rev=arr[i];
//     reverse(rev.begin(),rev.end());
//     if(arr[i]==rev) continue;
    
//     if(s.find(rev)!=s.end()){
//         count++;
//         s.erase(arr[i]);
//     }

// } 
// return count;
//     }
// }; 

//METHOD 3=
 int n=arr.size();
 int count=0;
 unordered_set<string>s;
 for(int i=0;i<n;i++){
    string rev=arr[i];
    reverse(rev.begin(),rev.end());
    if(s.find(rev)!=s.end()){
        count++;
    }else{
        s.insert(arr[i]);
    }
 }
 return count;
    }
    };
