// STATUS: MATCH
// DOES: [Network] Creates a message that carries changes of the shared game state, with its message number.
// NAME: Netlib::ReplicationMessage::ReplicationMessage_Send
// FLAGS: /O2 /Gy
// FUNCTION: 0065bc20
extern int g_default; // 0x153dcc0
struct Node { int m_0; Node* m_4; void* m_8; };
struct List { int m_0; Node* m_4; int m_8; Node m_c; int m_18; __forceinline List() { Node* n = &m_c; m_8 = 0; m_4 = n; n->m_4 = 0; n->m_8 = this; m_18 = 0; } };
struct Arr { int m_0, m_4, m_size; unsigned int m_cap; __forceinline Arr() : m_size(0), m_cap(0x80000000) {} };
struct A2 { int m_size; unsigned m_cap; __forceinline A2() : m_size(0), m_cap(0x80000000) {} };
struct __declspec(novtable) Mid { int m_4; int m_8; int m_c; bool m_10; __forceinline Mid(int a, bool b) : m_4(g_default), m_8(a), m_c(0), m_10(b) {} virtual ~Mid(); };
struct Obj : Mid { int m_14; A2 m_a; List m_20; Obj(int a, bool b); virtual ~Obj(); };
Obj::Obj(int a, bool b) : Mid(a, b) { }
