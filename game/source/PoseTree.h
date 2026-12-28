// The poses that are mixed to the pose of a character. The type information does not name these classes; the names are ours.
#pragma once

#include "BlockPool.h"
#include "SizedArray.h"

namespace FasaAnim
{
class AnimPlayer;
class ChannelData;
class PoseTree;
struct RigPart;
typedef SizedArray<RigPart> RigParts;

class PoseNode
{
public:
    enum Kind { kGroup = 0, kChannel = 1, kPlayer = 2 };

    PoseNode();                                                        // 0x004b9b90
    ~PoseNode();                                                       // 0x004b9820
    static void* operator new(unsigned int size);                      // 0x004b98e0
    static void operator delete(void* block);                          // 0x004b9550

    // Starts a node with its weight; it has neither a parent nor an animation yet.
    // INLINE: 004b9410 ?Start@PoseNode@FasaAnim@@QAEXM@Z
    void Start(float weight)
    {
        m_weight = weight;
        m_parent = 0;
        m_player = 0;
    }
    // Hands all nodes below this one back to the tree.
    void FreeAllChildren(PoseTree* tree);                              // 0x004ba550

    float                 m_weight;                                    // +0x00
    int                   m_kind;                                      // +0x04
    PoseNode*             m_parent;                                    // +0x08
    SizedArray<PoseNode*> m_children;                                  // +0x0c
    AnimPlayer*           m_player;                                    // +0x1c  only for kPlayer
};

class PoseTree
{
public:
    PoseTree(RigParts* rigs);                                          // 0x004bacc0
    ~PoseTree();                                                       // 0x004ba6b0

    // What is added next goes below the new node.
    PoseNode* OpenNode(float weight);                                  // 0x004ba020
    // The same for a caller that does not need the node.
    // INLINE: 004a28b0 ?OpenGroup@PoseTree@FasaAnim@@QAEXM@Z
    void OpenGroup(float weight) { OpenNode(weight); }
    void CloseNode();                                                  // 0x004b9440
    // The same for a new channel, for example for another part of the body.
    void BeginChannel(float weight);                                   // 0x004ba7d0
    void EndChannel();                                                 // 0x004b9450
    void AddPlayer(float weight, AnimPlayer* player);                  // 0x004ba8b0

    // Works out the pose of each skeleton and hands it over to the callback of the skeleton.
    void Apply();                                                      // 0x004bb200
    // Gets ready for the next picture.
    void Clear();                                                      // 0x004bb530
    // Keeps the node until it is needed again.
    void AddFreeNode(PoseNode* node);                                  // 0x004b9c80

private:
    // Mixes the channels for one skeleton. Returns false when the first channel has nothing for it.
    bool MixChannels(int numChannels, int rig, ChannelData* channel, ChannelData* first, ChannelData* second, ChannelData* result);
    PoseNode* GetFreeNode();                                           // 0x004b9d40
    // Collects the players with their share of the whole.
    void CollectPlayers(PoseNode* node, SizedArray<PoseNode*>& players, float weight, float& total);   // 0x004ba160
    void CollectPlayers(PoseNode* node, SizedArray<PoseNode*>& players, float weight);   // 0x004ba2d0, nobody uses it

    SizedArray<PoseNode*>              m_channels;                     // +0x00
    SizedArray<SizedArray<PoseNode*> > m_players;                      // +0x10  of each channel
    int                                m_channel;                      // +0x20  -1: none yet
    PoseNode*                          m_node;                         // +0x24  what is added next goes below it
    RigParts*                          m_rigs;                         // +0x28
    SizedArray<PoseNode*>              m_freeNodes;                    // +0x2c
};
}
