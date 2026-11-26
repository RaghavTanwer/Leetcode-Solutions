class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        struct compareFreq{
            bool operator()(pair<int,int> & p1, pair<int,int> & p2){
                return p1.second>p2.second;
            }
        };

        unordered_map <int,int> map;

        for(int i : nums){
            if(map.find(i)==map.end()){
                map[i] = 1;
            }
            else{
                map[i]++;
            }
        }

        priority_queue <pair<int,int>, vector<pair<int, int>>, compareFreq> heap;
        for(auto& pair : map){
            heap.push(pair);
            if(heap.size()>k){
                heap.pop();
            }
        }

        vector<int> answer;
        while(!heap.empty()){
            answer.push_back(heap.top().first);
            heap.pop();
        }

        return answer;
    }
};