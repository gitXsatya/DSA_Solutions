class Solution {
public:
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
      vector <vector <int>> spiral(m,vector<int> (n,-1)); 
      int minrow = 0;
      int maxrow = m-1;
      int mincol = 0;
      int maxcol = n-1;
      ListNode *temp = head;
      while(minrow<=maxrow && mincol<=maxcol && temp!=NULL){
      for(int i=mincol;i<=maxcol && temp!=NULL;i++){
        spiral[minrow][i] = temp->val;
        temp=temp->next;
      }
      minrow++;
      for(int i=minrow;i<=maxrow && temp!=NULL;i++){
        spiral[i][maxcol] = temp->val;
        temp=temp->next;
      }
      maxcol--;
      for(int i=maxcol;i>=mincol && temp!=NULL;i--){
        spiral[maxrow][i] = temp->val;
        temp=temp->next;
      }
      maxrow--;
      for(int i=maxrow;i>=minrow && temp!=NULL;i--){
        spiral[i][mincol] = temp->val;
        temp=temp->next;
      }
      mincol++;
      }
      return spiral;
    }
};