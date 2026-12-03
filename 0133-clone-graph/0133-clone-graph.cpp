/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(!node)
            return node;
        
        queue<Node*>q;
        unordered_map<Node* , Node*>mp;

        Node *newNode = new Node(node->val);
        mp[node] = newNode;

        q.push(node);
        while(!q.empty()){
            auto currNode = q.front();
            q.pop();

            for(auto neighborNode : currNode->neighbors){
                // if(!mp.count(neighborNode)){
                //     mp[neighborNode] = new Node(neighborNode->val);
                //     q.push(neighborNode);
                //     continue;
                // }
                // mp[currNode]->neighbors.push_back(new Node(neighborNode->val));
                if (!mp.count(neighborNode)) {
                    mp[neighborNode] = new Node(neighborNode->val);
                    q.push(neighborNode);
                }
                mp[currNode]->neighbors.push_back(mp[neighborNode]);
            }
        }
        return mp[node];
    }
};