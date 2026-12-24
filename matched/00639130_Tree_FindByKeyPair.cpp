// STATUS: MATCH
// DOES: [Network] Finds a user property in the queue of values that wait to be sent to LIVE.
// NAME: Netlib::LiveConnection::PropertyQueue_Find
namespace Netlib {
struct Data { char pad_0[0x48]; };
struct Key { __int64 id; };
struct UserIdentifier : Data, Key {
    unsigned extra;
};
struct Node : UserIdentifier {
    Node* next;
    Node* prev;
};
struct List {
    Node head;
    Node end;
    Node** FindByKeyPair(Node** result, const UserIdentifier* user);
};

// FUNCTION: 00639130
Node** List::FindByKeyPair(Node** result, const UserIdentifier* user)
{
    for (*result = head.next; *result != &end; *result = (*result)->next) {
        Node* node = *result;
        const Key* key = user;
        if (node->id == key->id && node->extra == user->extra)
            break;
    }
    return result;
}
}
