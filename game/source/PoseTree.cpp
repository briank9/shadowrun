// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PoseTree.cpp - the name is ours, the exe does not give the original one away.
// The poses that are mixed to the pose of a character. The functions are at 0x004b9410-0x004bb880.
#include "PoseTree.h"
#include "AnimationHeap.h"
#include "AnimPlayer.h"
#include "Rig.h"
#include "Thread.h"

// The copies of the templates. Where two copies have the same bytes, the type is a guess from their order.
// INLINE: 004b9490 ??0?$ObjectPool@VPoseNode@FasaAnim@@@@QAE@HH@Z
// INLINE: 004b98b0 ??_GPoseNode@FasaAnim@@QAEPAXI@Z
// INLINE: 004b98f0 ??_G?$ObjectPool@VPoseNode@FasaAnim@@@@QAEPAXI@Z
// INLINE: 004b94d0 ??A?$Array@PAVPoseNode@FasaAnim@@@@QAEAAPAVPoseNode@FasaAnim@@H@Z
// INLINE: 004b94e0 ?GetSize@?$Array@PAVPoseNode@FasaAnim@@@@QBEHXZ
// INLINE: 004b9520 ??0?$Array@PAVPoseNode@FasaAnim@@@@QAE@XZ
// INLINE: 004b95f0 ??1?$Array@PAVPoseNode@FasaAnim@@@@QAE@XZ
// INLINE: 004b9660 ?Resize@?$Array@PAVPoseNode@FasaAnim@@@@QAEXH@Z
// INLINE: 004b96f0 ?Resize@?$Array@PAVPoseNode@FasaAnim@@@@QAEXHH@Z
// INLINE: 004b9790 ?SetSize@?$Array@PAVPoseNode@FasaAnim@@@@QAEXH@Z
// INLINE: 004b9b00 ?Assign@?$Array@PAVPoseNode@FasaAnim@@@@QAEXPBQAVPoseNode@FasaAnim@@H@Z
// INLINE: 004ba4b0 ?CopyFrom@?$Array@PAVPoseNode@FasaAnim@@@@QAEXPBV1@@Z
// INLINE: 004ba8f0 ??4?$Array@PAVPoseNode@FasaAnim@@@@QAEAAV0@ABV0@@Z
// INSTANTIATE: template class Array<FasaAnim::PoseNode*>;
// INLINE: 004b94c0 ?GetSize@?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@QBEHXZ
// INLINE: 004b95e0 ??A?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@QAEAAPAVPoseNode@1@H@Z
// INLINE: 004b9800 ??1?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@QAE@XZ
// INLINE: 004b9920 ??0?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@QAE@XZ
// INLINE: 004b9930 ?SetSize@?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@QAEXH@Z
// INLINE: 004b9a90 ??_E?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@QAEPAXI@Z
// INLINE: 004ba990 ??4?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@QAEAAU01@ABU01@@Z
// INSTANTIATE: template struct FasaAnim::SizedArray<FasaAnim::PoseNode*>;
// INLINE: 004b94f0 ??A?$Array@U?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@@@QAEAAU?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@H@Z
// INLINE: 004b9500 ?GetSize@?$Array@U?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@@@QBEHXZ
// INLINE: 004b9530 ??0?$Array@U?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@@@QAE@XZ
// INLINE: 004ba480 ??1?$Array@U?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@@@QAE@XZ
// INLINE: 004baa50 ?Resize@?$Array@U?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@@@QAEXHH@Z
// INSTANTIATE: template class Array<FasaAnim::SizedArray<FasaAnim::PoseNode*> >;
// INLINE: 004b9610 ??A?$SizedArray@U?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@@FasaAnim@@QAEAAU?$SizedArray@PAVPoseNode@FasaAnim@@@1@H@Z
// INLINE: 004ba680 ??1?$SizedArray@U?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@@FasaAnim@@QAE@XZ
// INLINE: 004ba8e0 ??0?$SizedArray@U?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@@FasaAnim@@QAE@XZ
// INLINE: 004bab60 ?SetSize@?$SizedArray@U?$SizedArray@PAVPoseNode@FasaAnim@@@FasaAnim@@@FasaAnim@@QAEXH@Z
// INSTANTIATE: template struct FasaAnim::SizedArray<FasaAnim::SizedArray<FasaAnim::PoseNode*> >;
// INLINE: 004b9510 ??A?$Array@URigPart@FasaAnim@@@@QAEAAURigPart@FasaAnim@@H@Z
// INLINE: 004b9630 ??A?$SizedArray@URigPart@FasaAnim@@@FasaAnim@@QAEAAURigPart@1@H@Z

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);

namespace FasaAnim
{
static ObjectPool<PoseNode>* s_nodePool;                               // 0x01277b34
static Generic::Lock         s_nodeLock;                               // 0x01277b38
extern unsigned long         g_poseMemorySlot;                         // 0x01268e38

// Like Generic::LockGuard, but it keeps the lock before it enters it.
class NodeLockGuard
{
public:
    NodeLockGuard(Generic::Lock* lock)
    {
        m_lock = lock;
        lock->Enter();
    }
    ~NodeLockGuard() { m_lock->Leave(); }

private:
    Generic::Lock* m_lock;
};

// Hands out the four values of the pose memory of the present thread.
// FUNCTION: 004b93e0 ?GetPoseMemory@FasaAnim@@YAXPAPAVChannelData@1@000@Z
void GetPoseMemory(ChannelData** first, ChannelData** second, ChannelData** third, ChannelData** fourth)
{
    PoseMemory* memory = (PoseMemory*)TlsGetValue(g_poseMemorySlot);
    *first = memory->m_poses[0];
    *second = memory->m_poses[1];
    *third = memory->m_poses[2];
    *fourth = memory->m_poses[3];
}

// FUNCTION: 004b9440 ?CloseNode@PoseTree@FasaAnim@@QAEXXZ
void PoseTree::CloseNode()
{
    if (m_node)
        m_node = m_node->m_parent;
}

// FUNCTION: 004b9450 ?EndChannel@PoseTree@FasaAnim@@QAEXXZ
void PoseTree::EndChannel() { m_node = 0; }

// FUNCTION: 004b9550 ??3PoseNode@FasaAnim@@SAXPAX@Z
void PoseNode::operator delete(void* block) { s_nodePool->Free(block); }

// Creates the memory pool for animation objects, with blocks of 32 bytes.
// FUNCTION: 004b9570 ?CreatePoseNodePool@FasaAnim@@YAXXZ
void CreatePoseNodePool() { s_nodePool = new (g_animationHeapReference) ObjectPool<PoseNode>(300, 100); }

// Removes a node of the pose mix and all nodes below it.
// FUNCTION: 004b9820 ??1PoseNode@FasaAnim@@QAE@XZ
PoseNode::~PoseNode()
{
    for (int i = 0; i < m_children.GetSize(); i++)
        delete m_children[i];
}

// FUNCTION: 004b98e0 ??2PoseNode@FasaAnim@@SAPAXI@Z
void* PoseNode::operator new(unsigned int size) { return s_nodePool->Allocate(); }

// FUNCTION: 004b9b90 ??0PoseNode@FasaAnim@@QAE@XZ
PoseNode::PoseNode()
{
    m_children.Grow(15);
    Start(0.0f);
}

// Destroys the pool of pose nodes and frees its memory, when there is one.
// FUNCTION: 004b9c60 ?DeletePoseNodePool@FasaAnim@@YAXXZ
void DeletePoseNodePool() { delete s_nodePool; }

// FUNCTION: 004b9c80 ?AddFreeNode@PoseTree@FasaAnim@@QAEXPAVPoseNode@2@@Z
void PoseTree::AddFreeNode(PoseNode* node)
{
    int last = m_freeNodes.GetSize();
    m_freeNodes.SetSize(last + 1);
    m_freeNodes[last] = node;
}

// Takes an unused node for the pose mix or creates a new one.
// FUNCTION: 004b9d40 ?GetFreeNode@PoseTree@FasaAnim@@AAEPAVPoseNode@2@XZ
PoseNode* PoseTree::GetFreeNode()
{
    int size = m_freeNodes.GetSize();
    if (size > 0)
    {
        PoseNode* node = m_freeNodes[size - 1];
        m_freeNodes.SetSize(size - 1);
        return node;
    }
    NodeLockGuard guard(&s_nodeLock);
    m_freeNodes.Grow(m_freeNodes.GetMinCapacity() + 10);
    m_freeNodes.SetSize(9);
    for (int i = 0; i < 9; i++)
        m_freeNodes[i] = new PoseNode();
    return new PoseNode();
}

// Opens a new node with a weight in the pose mix; everything added next goes below it.
// FUNCTION: 004ba020 ?OpenNode@PoseTree@FasaAnim@@QAEPAVPoseNode@2@M@Z
PoseNode* PoseTree::OpenNode(float weight)
{
    if (m_node == 0)
    {
        PoseNode* node = GetFreeNode();
        node->Start(weight);
        node->m_kind = PoseNode::kGroup;
        m_node = node;
        m_channels[m_channel] = node;
    }
    else
    {
        PoseNode* node = GetFreeNode();
        node->Start(weight);
        node->m_kind = PoseNode::kGroup;
        int last = m_node->m_children.GetSize();
        m_node->m_children.SetSize(last + 1);
        m_node->m_children[last] = node;
        node->m_parent = m_node;
        m_node = node;
    }
    return m_node;
}

// Collects the animations of a pose mix together with their total weights.
// FUNCTION: 004ba160 ?CollectPlayers@PoseTree@FasaAnim@@AAEXPAVPoseNode@2@AAU?$SizedArray@PAVPoseNode@FasaAnim@@@2@MAAM@Z
void PoseTree::CollectPlayers(PoseNode* node, SizedArray<PoseNode*>& players, float weight, float& total)
{
    if (node->m_kind == PoseNode::kPlayer && node->m_weight > 0.0f)
    {
        total = total + weight;
        node->m_weight = weight / total;
        players.Append(node);
    }
    for (int i = 0; i < node->m_children.GetSize(); i++)
    {
        PoseNode* child = node->m_children[i];
        float childWeight = weight * node->m_children[i]->m_weight;
        if (childWeight > 0.0f)
            CollectPlayers(child, players, childWeight, total);
    }
}

// Collects the animations of a pose mix together with their total weights.
// FUNCTION: 004ba2d0 ?CollectPlayers@PoseTree@FasaAnim@@AAEXPAVPoseNode@2@AAU?$SizedArray@PAVPoseNode@FasaAnim@@@2@M@Z
void PoseTree::CollectPlayers(PoseNode* node, SizedArray<PoseNode*>& players, float weight)
{
    if (node->m_kind == PoseNode::kPlayer && node->m_weight > 0.0f)
    {
        node->m_weight = weight;
        players.Append(node);
    }
    float sum = 0.0f;
    for (int i = 0; i < node->m_children.GetSize(); i++)
        sum += node->m_children[i]->m_weight;
    for (int i = 0; i < node->m_children.GetSize(); i++)
    {
        PoseNode* child = node->m_children[i];
        float share = 0.0f;
        if (sum > 0.0f)
            share = child->m_weight / sum;
        float childWeight = share * weight;
        if (childWeight > 0.0f)
            CollectPlayers(child, players, childWeight);
    }
}

// Takes all nodes below a node out of the pose mix so that they can be used again.
// FUNCTION: 004ba550 ?FreeAllChildren@PoseNode@FasaAnim@@QAEXPAVPoseTree@2@@Z
void PoseNode::FreeAllChildren(PoseTree* tree)
{
    for (int i = 0; i < m_children.GetSize(); i++)
    {
        m_children[i]->FreeAllChildren(tree);
        tree->AddFreeNode(m_children[i]);
    }
    m_children.SetSize(0);
}

// FUNCTION: 004ba6b0 ??1PoseTree@FasaAnim@@QAE@XZ
PoseTree::~PoseTree()
{
    NodeLockGuard guard(&s_nodeLock);
    int numChannels = m_channels.GetSize();
    for (int i = 0; i < numChannels; i++)
        delete m_channels[i];
    for (int i = 0; i < m_freeNodes.GetSize(); i++)
        delete m_freeNodes[i];
}

// Starts a new channel of a pose mix, for example for another part of the body.
// FUNCTION: 004ba7d0 ?BeginChannel@PoseTree@FasaAnim@@QAEXM@Z
void PoseTree::BeginChannel(float weight)
{
    ++m_channel;
    m_channels.SetSize(m_channel + 1);
    OpenNode(weight)->m_kind = PoseNode::kChannel;
}

// FUNCTION: 004bacc0 ??0PoseTree@FasaAnim@@QAE@PAU?$SizedArray@URigPart@FasaAnim@@@1@@Z
PoseTree::PoseTree(RigParts* rigs)
{
    m_node = 0;
    m_channels.Grow(10);
    m_players.Resize(10);
    for (int i = 0; i < 10; i++)
        m_players[i].Grow(30);
    m_players.SetSize(0);
    m_channel = -1;
    m_rigs = rigs;
    NodeLockGuard guard(&s_nodeLock);
    m_freeNodes.SetSize(20);
    for (int i = 0; i < 20; i++)
        m_freeNodes[i] = new PoseNode();
}

__forceinline bool PoseTree::MixChannels(int numChannels, int rig, ChannelData* channel, ChannelData* first, ChannelData* second,
                                         ChannelData* result)
{
    for (int i = 0; i < numChannels; i++)
    {
        PoseNode* node = m_channels[i];
        SizedArray<PoseNode*>& players = m_players[i];
        int numPlayers = players.GetSize();
        if (numPlayers == 0)
        {
            if (i == 0)
                return false;
            continue;
        }
        AnimPlayer* firstPlayer = players[0]->m_player;
        ChannelData* pose = firstPlayer->SamplePose(first, second, rig, i == 0, 1);
        if (pose == 0)
        {
            if (i == 0)
                return false;
            continue;
        }
        channel->CopyPose(*pose);
        for (int j = 1; j < numPlayers; j++)
        {
            PoseNode* playerNode = players[j];
            AnimPlayer* player = playerNode->m_player;
            ChannelData* other = player->SamplePose(first, second, rig, i == 0, 1);
            if (other)
                MixPose(playerNode->m_weight, channel, other);
        }
        if (i == 0)
        {
            result->CopyPose(*channel);
            FinishPose(result, channel);
        }
        else
            AddPose(node->m_weight, result, channel);
    }
    return true;
}

// Updates an animation blend: collects the weighted source nodes of every channel, then samples and blends their poses for each entry
// and hands the result to the sink of the entry.
// FUNCTION: 004bb200 ?Apply@PoseTree@FasaAnim@@QAEXXZ
void PoseTree::Apply()
{
    int numChannels = m_channels.GetSize();
    if (numChannels == 0)
        return;
    m_players.SetSize(numChannels);
    for (int i = 0; i < numChannels; i++)
    {
        SizedArray<PoseNode*>& players = m_players[i];
        PoseNode* node = m_channels[i];
        float total = 0.0f;
        CollectPlayers(node, players, 1.0f, total);
    }

    ChannelData *channel, *first, *second, *result;
    GetPoseMemory(&channel, &first, &second, &result);
    int numRigs = m_rigs->GetSize();
    for (int rig = 0; rig < numRigs; rig++)
    {
        result->ForgetEvents();
        result->CopyPose(*(*m_rigs)[rig].m_rig->GetRestPose());
        if (MixChannels(numChannels, rig, channel, first, second, result))
        {
            ApplyCallback* callback = (*m_rigs)[rig].m_callback;
            callback->Apply(result);
        }
    }
}

// Empties a pose mix so that it can be filled again for the next picture.
// FUNCTION: 004bb530 ?Clear@PoseTree@FasaAnim@@QAEXXZ
void PoseTree::Clear()
{
    int numChannels = m_channels.GetSize();
    for (int i = 0; i < numChannels; i++)
    {
        m_channels[i]->FreeAllChildren(this);
        AddFreeNode(m_channels[i]);
    }
    m_channels.SetSize(0);
    for (int i = 0; i < m_players.GetSize(); i++)
        m_players[i].SetSize(0);
    m_players.SetSize(0);
    m_channel = -1;
}
}
