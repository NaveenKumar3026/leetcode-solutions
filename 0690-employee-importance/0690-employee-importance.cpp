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
    int dfs(unordered_map<int, Employee*>& mp, int id) {

        Employee* emp = mp[id];

        int total = emp->importance;

        for (int subId : emp->subordinates) {
            total += dfs(mp, subId);
        }

        return total;
    }

    int getImportance(vector<Employee*> employees, int id) {

        unordered_map<int, Employee*> mp;

        for (Employee* emp : employees) {
            mp[emp->id] = emp;
        }

        return dfs(mp, id);
    }
};