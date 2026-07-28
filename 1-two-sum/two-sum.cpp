#include <vector>
using namespace std;
class Solution {
    private:
    static const int SIZE = 10007;
    struct Node 
    {
        int num;
        int index;
        Node* next;

        Node(int n,int i)
        {
            num=n;
            index=i;
            next=nullptr;
        }
    };
    int hash(int key)
    {
        if (key<0)
        {
        key=-key;
        }
        return key % SIZE;
    }
Node* search(Node* hashMap[],int key)
{
    int bucket = hash(key);
    Node* curr=hashMap[bucket];
    while(curr!=nullptr)
    {
        if (curr->num==key)
        {
            return curr;
        }
        curr=curr->next;
    }
    return nullptr;
}
void insert(Node* hashMap[],int n,int index)
{
    int bucket=hash(n);
    Node* newNode=new Node(n,index);
    newNode->next=hashMap[bucket];
    hashMap[bucket]=newNode;
}
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        Node* hashMap[SIZE]={nullptr};
        for(int i=0;i<nums.size();i++)
        {
            int need = target-nums[i];
            Node* found =search(hashMap,need);
            if(found!=nullptr)
            {
                return {found->index,i};
            }
            insert(hashMap,nums[i],i);
        }
        return {};
    }
};