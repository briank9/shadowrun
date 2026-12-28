// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TestNode.cpp - the name is ours, the exe does not give the original one away.
// A class without any data. The functions are at 0x007dbc50-0x007dbe5d in the exe.
// Not here: the empty 0x007dbc70.
#include "TestNode.h"
#include "SrClassGroup.h"

namespace sr
{
NodeClassData* TestNode::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f4c4ec

// FUNCTION: 007dbc50 ?UnregisterClass@TestNode@sr@@SAXXZ
void TestNode::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007dbc80 ??1TestNode@sr@@UAE@XZ
// FUNCTION: 007dbd30 ??_GTestNode@sr@@UAEPAXI@Z
TestNode::~TestNode() {}

// FUNCTION: 007dbc90 ??0TestNode@sr@@QAE@PAVClassData@@@Z
TestNode::TestNode(ClassData* classData) : Node(classData) {}

// FUNCTION: 007dbcb0 ?Create@TestNode@sr@@SAPAXW4HandlePool@@@Z
void* TestNode::Create(HandlePool pool) { return new (pool) TestNode(s_class); }

// FUNCTION: 007dbcf0 ?Load@TestNode@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TestNode::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Node::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 007dbd20 ?Save@TestNode@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TestNode::Save(IO::Stream* stream, ErrorList* errors) { Node::Save(stream, errors); }

// FUNCTION: 007dbd60 ?RegisterClass@TestNode@sr@@SAXXZ
void TestNode::RegisterClass()
{
    s_class = new NodeClassData(L"sr::TestNode", Node::s_class, kClassGroupShadowrun, 308, 0, s_versions, Create);
}
}
