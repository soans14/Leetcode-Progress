/*
// Definition for Employee.
class Employee {
public:
    int id;
    int importance;
    vector<int> subordinates;
};
*/

class Solution {
public:
    int getImportance(vector<Employee*> employees, int id) {
        unordered_map<int,Employee*> mpp;
        Employee* e;
        for(int i=0;i<employees.size();i++){
            e=employees[i];
            mpp[e->id]=e;
        }
        queue<Employee*> q;
        int ans=0;
        q.push(mpp[id]);
        while(!q.empty()){
            e=q.front();
            q.pop();
            ans+=e->importance;
            for(int i=0;i<e->subordinates.size();i++){
                q.push(mpp[e->subordinates[i]]);
            }
        }
        return ans;
    }
};