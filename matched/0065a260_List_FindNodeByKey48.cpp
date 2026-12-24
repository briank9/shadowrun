// STATUS: MATCH (66/66 bytes, VS2005)
// FUNCTION: 0x0065a260
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Finds a user in a list by the LIVE id.
// NAME: UserList_Find
namespace Netlib {
struct Data { char pad_0[0x48]; };
struct Key { int k0; int k1; };
struct UserIdentifier : Data, Key {
    int pad50;
};
struct Node : UserIdentifier {
    Node* next;
    Node* prev;
    int pad5c;
};
struct List {
    Node head;
    Node end;
    Node** FindByKeyPair(Node** result, const UserIdentifier* user);
};
Node** List::FindByKeyPair(Node** result, const UserIdentifier* user)
{
    for (*result = head.next; *result != &end; *result = (*result)->next) {
        Node* node = *result;
        const Key* key = user;
        if (node->k0 == key->k0 && node->k1 == key->k1)
            break;
    }
    return result;
}
}
