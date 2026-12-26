// STATUS: MATCH
// Wwise::Audio_SetNodeVolumeParamById
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Brings a mixer bus back to the volume it had before another bus lowered it, with a fade.
// NAME: Wwise::Bus_StopDucking

struct Node {
    Node* next;
    int key;
    int val;
};

struct Audio {
    int pad[38];
    Node* head;

    int* Exists(int key) {
        Node* p = head;
        while (p && p->key != key) {
            p = p->next;
        }
        return p ? &p->val : 0;
    }

    void SetVolumeParam(int* val, int a2, int a3, int a4, int a5);
    void PostUpdate();
    int SetNodeVolumeParamById(int id, int a2, int a3);
};

// FUNCTION: 009b4570
int Audio::SetNodeVolumeParamById(int id, int a2, int a3) {
    int* p = Exists(id);
    if (p) {
        SetVolumeParam(p, 0, 0, a3, a2);
        PostUpdate();
    }
    return 1;
}
