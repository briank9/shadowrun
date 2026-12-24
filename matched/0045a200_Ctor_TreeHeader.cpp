// STATUS: MATCH
// DOES: [Network] Creates the empty data for measuring the ping of servers.
// NAME: ServerPingData_Construct
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    int value[5];
    unsigned char color;
    unsigned char isNil;
};

struct TreeHolder {
    int pad_0;
    Node* head;
    unsigned size;
    int data_c;
    int data_10;
    int pad_14;
    int rest[9];

    Node* BuyNode();
    TreeHolder();
};

// FUNCTION: 0045a200
TreeHolder::TreeHolder()
{
    head = BuyNode();
    head->isNil = 1;
    head->parent = head;
    head->left = head;
    head->right = head;
    size = 0;
    data_c = 0;
    data_10 = 0;
    for (int i = 0; i < 9; ++i)
        rest[i] = 0;
}
