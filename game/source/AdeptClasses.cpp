// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptClasses.cpp - the name is ours, the exe does not give the original one away.
// Signs up all classes of the part of the engine that knows the rules of games (Adept) and takes them back at the end, at
// 0x004d2860-0x004d2e63 in the exe.
#include "AICoreObject.h"
#include "AIInterface.h"
#include "AIMapProperties.h"
#include "AIRoomData.h"
#include "AdeptBSPTree.h"
#include "AdeptBipedElement.h"
#include "AdeptCell.h"
#include "AdeptChoppedElement.h"
#include "AdeptCinema.h"
#include "AdeptComponent.h"
#include "AdeptDecal.h"
#include "AdeptDecalManager.h"
#include "AdeptDecalSet.h"
#include "AdeptDifficulty.h"
#include "AdeptEntityManager.h"
#include "AdeptEventSite.h"
#include "AdeptGameType.h"
#include "AdeptGameTypeRounds.h"
#include "AdeptJointElement.h"
#include "AdeptMission.h"
#include "AdeptNetwork.h"
#include "AdeptPlayer.h"
#include "AdeptScalarSite.h"
#include "AdeptSector.h"
#include "AdeptShape.h"
#include "AdeptShellData.h"
#include "AdeptSite.h"
#include "AdeptSoundManager.h"
#include "AdeptSourceElement.h"
#include "AdeptVoiceManager.h"
#include "AdeptWorld.h"
#include "AdeptWorldModel.h"
#include "Application.h"
#include "CellBlock.h"
#include "ComponentModel.h"
#include "ComponentPlacement.h"
#include "DisplayStringManager.h"
#include "DropZone.h"
#include "Entity.h"
#include "FData.h"
#include "FDataAggregate.h"
#include "Filter.h"
#include "FilterSet.h"
#include "GameTypeMapReference.h"
#include "Hell.h"
#include "Population.h"
#include "Receiver.h"
#include "SoundInstance.h"
#include "Team.h"
#include "TeamId.h"

namespace Adept
{
static int s_numUsers;                                                 // 0x01278c84  only the first and the last one do something

// Signs up the classes and starts the log of the network. Only the first of several calls does it.
// FUNCTION: 004d2860 ?RegisterAllClasses@Adept@@YAXXZ
void RegisterAllClasses()
{
    if (s_numUsers++ == 0)
    {
        CreateTeamRelations();
        DisplayStringManager::RegisterClass();
        BSPTree::RegisterClass();
        Receiver::RegisterClass();
        Component::RegisterClass();
        AdeptShellData::RegisterClass();
        DifficultyEntry::RegisterClass();
        Difficulty::RegisterClass();
        WSoundManager::RegisterClass();
        WSoundInstance::RegisterClass();
        FData::RegisterClass();
        FDataAggregate::RegisterClass();
        VoiceManager::RegisterClass();
        Entity::RegisterClass();
        Site::RegisterClass();
        EventSite::RegisterClass();
        ScalarSite::RegisterClass();
        IKSite::RegisterClass();
        Cell::RegisterClass();
        CellBlock::RegisterClass();
        Hell::RegisterClass();
        Sector::RegisterClass();
        Portal::RegisterClass();
        SectorMap::RegisterClass();
        World::RegisterClass();
        ComponentPlacement::RegisterClass();
        Population::RegisterClass();
        AI_RoomData::RegisterClass();
        AI_RoomPop::RegisterClass();
        AI_MapProperties::RegisterClass();
        Team::RegisterClass();
        DropZone::RegisterClass();
        GameTypeMapReference::RegisterClass();
        GameType::RegisterClass();
        GameTypeRounds::RegisterClass();
        Mission::RegisterClass();
        Cinema::RegisterClass();
        StartNetworkLog();
        EntityManager::RegisterClass();
        Application::RegisterClass();
        SourceElement::RegisterClass();
        Shape::RegisterClass();
        ChoppedElement::RegisterClass();
        JointElement::RegisterClass();
        RootJointElement::RegisterClass();
        BipedElement::RegisterClass();
        WeaponElement::RegisterClass();
        DecalManager::RegisterClass();
        DecalSet::RegisterClass();
        Decal::RegisterClass();
        Player::RegisterClass();
        FilterSet::RegisterClass();
        Filter::RegisterClass();
        FilterOf<float>::RegisterClass();
        FilterOf<int>::RegisterClass();
        FilterOf<bool>::RegisterClass();
        FilterOf<LinearMatrix>::RegisterClass();
        FilterOf<AffineMatrix>::RegisterClass();
        FilterOf<Matrix>::RegisterClass();
        FilterOf<Vec3>::RegisterClass();
        FilterOf<Vector2>::RegisterClass();
        FilterOf<Vec4>::RegisterClass();
        FilterOf<Motion>::RegisterClass();
        FilterOf<Rotation>::RegisterClass();
        FilterOf<UnitQuaternion>::RegisterClass();
        FilterOf<RGBAColor>::RegisterClass();
        FilterOf<HookOf<BaseTexture*>>::RegisterClass();
        ComponentModel::RegisterClass();
        EntityModel::RegisterClass();
        WorldModel::RegisterClass();
        AICoreObject::RegisterClass();
        AIInterface::RegisterClass();
    }
}

// Takes everything back, about in the opposite order, when the last one is done.
// FUNCTION: 004d2be0 ?UnregisterAllClasses@Adept@@YAXXZ
void UnregisterAllClasses()
{
    if (--s_numUsers == 0)
    {
        AIInterface::UnregisterClass();
        AICoreObject::UnregisterClass();
        WorldModel::UnregisterClass();
        EntityModel::UnregisterClass();
        ComponentModel::UnregisterClass();
        FilterOf<HookOf<BaseTexture*>>::UnregisterClass();
        FilterOf<RGBAColor>::UnregisterClass();
        FilterOf<UnitQuaternion>::UnregisterClass();
        FilterOf<Rotation>::UnregisterClass();
        FilterOf<Motion>::UnregisterClass();
        FilterOf<Vec4>::UnregisterClass();
        FilterOf<Vector2>::UnregisterClass();
        FilterOf<Vec3>::UnregisterClass();
        FilterOf<Matrix>::UnregisterClass();
        FilterOf<AffineMatrix>::UnregisterClass();
        FilterOf<LinearMatrix>::UnregisterClass();
        FilterOf<bool>::UnregisterClass();
        FilterOf<int>::UnregisterClass();
        FilterOf<float>::UnregisterClass();
        Filter::UnregisterClass();
        FilterSet::UnregisterClass();
        Player::UnregisterClass();
        Decal::UnregisterClass();
        DecalSet::UnregisterClass();
        DecalManager::UnregisterClass();
        WeaponElement::UnregisterClass();
        BipedElement::UnregisterClass();
        RootJointElement::UnregisterClass();
        JointElement::UnregisterClass();
        ChoppedElement::UnregisterClass();
        Shape::UnregisterClass();
        SourceElement::UnregisterClass();
        Application::UnregisterClass();
        EntityManager::UnregisterClass();
        StopNetworkLog();
        Cinema::UnregisterClass();
        Mission::UnregisterClass();
        GameTypeRounds::UnregisterClass();
        GameType::UnregisterClass();
        GameTypeMapReference::UnregisterClass();
        Team::UnregisterClass();
        DropZone::UnregisterClass();
        AI_MapProperties::UnregisterClass();
        AI_RoomPop::UnregisterClass();
        AI_RoomData::UnregisterClass();
        Population::UnregisterClass();
        ComponentPlacement::UnregisterClass();
        World::UnregisterClass();
        SectorMap::UnregisterClass();
        Portal::UnregisterClass();
        Sector::UnregisterClass();
        Hell::UnregisterClass();
        CellBlock::UnregisterClass();
        Cell::UnregisterClass();
        IKSite::UnregisterClass();
        ScalarSite::UnregisterClass();
        EventSite::UnregisterClass();
        Site::UnregisterClass();
        Entity::UnregisterClass();
        VoiceManager::UnregisterClass();
        FDataAggregate::UnregisterClass();
        FData::UnregisterClass();
        WSoundInstance::UnregisterClass();
        WSoundManager::UnregisterClass();
        Difficulty::UnregisterClass();
        DifficultyEntry::UnregisterClass();
        AdeptShellData::UnregisterClass();
        Component::UnregisterClass();
        Receiver::UnregisterClass();
        BSPTree::UnregisterClass();
        DisplayStringManager::UnregisterClass();
        DeleteTeamRelations();
    }
}
}
