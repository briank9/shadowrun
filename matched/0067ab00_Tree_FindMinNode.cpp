// STATUS: 51.9% loop-head alignment padding (lea esp,[esp]) and eax/ecx register roles differ; 4 variants tried
struct TreeNode {
    TreeNode* next;
    char pad_4[0x75];
    char flag;
};

// FUNCTION: 0067ab00
void Tree_FindMinNode(TreeNode* n)
{
    n = n->next;
    while (n->flag == 0) {
        n = n->next;
    }
}
