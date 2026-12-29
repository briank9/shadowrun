// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDBuy.cpp - the name comes from the class, the exe does not give the original one away.
// The buy screen: its class and its settings. The functions are at 0x0091e8a0-0x00934013 in the exe; the input is in HUDBuyInput.cpp,
// the entries are in HUDBuyEntry.cpp.
#include "GameMemory.h"
#include "HUDBuy.h"
#include "ErrorList.h"
#include "HUDBitmap.h"
#include "HUDWindow.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* HUDBuy::s_class;

static const unsigned short s_versions[] = { 0, 4, 5, 6, 7, 8, 9, 10 };   // 0x00f5f27c

// FUNCTION: 0091e8f0 ?UnregisterClass@HUDBuy@sr@@SAXXZ
void HUDBuy::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

static __forceinline void SaveBitmaps(IO::Stream* stream, ErrorList* errors, BuyBitmaps& bitmaps)
{
    int count = bitmaps.size();
    IO::WriteValue(stream, count);
    for (int i = 0; i < count; ++i)
        bitmaps[i]->SaveWithLength(stream, errors);
}

// Writes the look of all pages in the newest version.
// FUNCTION: 0091fb50 ?Save@HUDBuy@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDBuy::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_layerColor);
    IO::WriteValue(stream, m_normalColor);
    IO::WriteValue(stream, m_chosenColor);
    IO::WriteValue(stream, m_blockedColor);
    IO::WriteValue(stream, m_chosenOwnedColor);
    IO::WriteValue(stream, m_ownedColor);
    IO::WriteValue(stream, m_hidesOtherPanels);
    IO::WriteValue(stream, m_smallIconScale);
    IO::WriteValue(stream, m_weaponIconScale);
    IO::WriteValue(stream, m_chooseSound);
    IO::WriteValue(stream, m_openSound);
    IO::WriteValue(stream, m_closeSound);
    IO::WriteValue(stream, m_backSound);
    IO::WriteValue(stream, m_weaponsSound);
    IO::WriteValue(stream, m_magicSound);
    IO::WriteValue(stream, m_techSound);
    IO::WriteValue(stream, m_playersSound);
    IO::WriteValue(stream, m_unknown214);
    SaveBitmaps(stream, errors, m_unknown21C);
    IO::WriteValue(stream, m_unknown234);
    IO::WriteValue(stream, m_unknown23C);
    IO::WriteValue(stream, m_unknown240);
    IO::WriteValue(stream, m_mainPlace);
    IO::WriteValue(stream, m_mainHorizontal);
    IO::WriteValue(stream, m_mainVertical);
    IO::WriteValue(stream, m_mainListPlace);
    IO::WriteValue(stream, m_mainListHorizontal);
    IO::WriteValue(stream, m_mainListVertical);
    IO::WriteValue(stream, m_mainFont);
    IO::WriteValue(stream, m_mainStep);
    IO::WriteValue(stream, m_mainAreaPlace);
    IO::WriteValue(stream, m_mainAreaSize);
    SaveBitmaps(stream, errors, m_mainBitmaps);
    IO::WriteValue(stream, m_mainIconColor);
    IO::WriteValue(stream, m_mainChosenColor);
    SaveBitmaps(stream, errors, m_mainIcons);
    IO::WriteValue(stream, m_mainMoney.m_place);
    IO::WriteValue(stream, m_mainMoney.m_color);
    IO::WriteValue(stream, m_mainMoney.m_font);
    IO::WriteValue(stream, m_mainTitle.m_place);
    IO::WriteValue(stream, m_mainTitle.m_color);
    IO::WriteValue(stream, m_mainTitle.m_font);
    IO::WriteValue(stream, m_playersPlace);
    IO::WriteValue(stream, m_playersHorizontal);
    IO::WriteValue(stream, m_playersVertical);
    IO::WriteValue(stream, m_playersMoney.m_place);
    IO::WriteValue(stream, m_playersMoney.m_color);
    IO::WriteValue(stream, m_playersMoney.m_font);
    IO::WriteValue(stream, m_playersTitle.m_place);
    IO::WriteValue(stream, m_playersTitle.m_color);
    IO::WriteValue(stream, m_playersTitle.m_font);
    IO::WriteValue(stream, m_playersBack.m_place);
    IO::WriteValue(stream, m_playersBack.m_color);
    IO::WriteValue(stream, m_playersBack.m_font);
    IO::WriteValue(stream, m_playersGive.m_place);
    IO::WriteValue(stream, m_playersGive.m_color);
    IO::WriteValue(stream, m_playersGive.m_font);
    IO::WriteValue(stream, m_playersClose.m_place);
    IO::WriteValue(stream, m_playersClose.m_color);
    IO::WriteValue(stream, m_playersClose.m_font);
    IO::WriteValue(stream, m_playersCaption.m_place);
    IO::WriteValue(stream, m_playersCaption.m_color);
    IO::WriteValue(stream, m_playersCaption.m_font);
    IO::WriteValue(stream, m_playersBackButton.m_place);
    IO::WriteValue(stream, m_playersBackButton.m_size);
    IO::WriteValue(stream, m_playersCloseButton.m_place);
    IO::WriteValue(stream, m_playersCloseButton.m_size);
    IO::WriteValue(stream, m_playersGiveButton.m_place);
    IO::WriteValue(stream, m_playersGiveButton.m_size);
    SaveBitmaps(stream, errors, m_playersBitmaps);
    IO::WriteValue(stream, m_playersHeaderFont);
    IO::WriteValue(stream, m_playersHeaderColor);
    IO::WriteValue(stream, m_playersOwnedColor);
    IO::WriteValue(stream, m_playersMissingColor);
    IO::WriteValue(stream, m_playersChosenOwnedColor);
    IO::WriteValue(stream, m_playersChosenMissingColor);
    IO::WriteValue(stream, m_unknown3A8);
    IO::WriteValue(stream, m_unknown3AC);
    IO::WriteValue(stream, m_unknown3B0);
    IO::WriteValue(stream, m_playersHeader1.m_place);
    IO::WriteValue(stream, m_playersHeader1.m_horizontal);
    IO::WriteValue(stream, m_playersHeader1.m_vertical);
    IO::WriteValue(stream, m_playersHeader2.m_place);
    IO::WriteValue(stream, m_playersHeader2.m_horizontal);
    IO::WriteValue(stream, m_playersHeader2.m_vertical);
    IO::WriteValue(stream, m_playersHeader3.m_place);
    IO::WriteValue(stream, m_playersHeader3.m_horizontal);
    IO::WriteValue(stream, m_playersHeader3.m_vertical);
    IO::WriteValue(stream, m_playersHeader4.m_place);
    IO::WriteValue(stream, m_playersHeader4.m_horizontal);
    IO::WriteValue(stream, m_playersHeader4.m_vertical);
    IO::WriteValue(stream, m_playersListPlace.m_place);
    IO::WriteValue(stream, m_playersListPlace.m_horizontal);
    IO::WriteValue(stream, m_playersListPlace.m_vertical);
    IO::WriteValue(stream, m_listFont);
    IO::WriteValue(stream, m_playersNamePlace);
    IO::WriteValue(stream, m_playersMagicPlace);
    IO::WriteValue(stream, m_playersTechPlace);
    IO::WriteValue(stream, m_playersWeaponPlace);
    IO::WriteValue(stream, m_playersOtherWeaponPlace);
    IO::WriteValue(stream, m_playersStep);
    SaveBitmaps(stream, errors, m_playersRowBitmaps);
    SaveBitmaps(stream, errors, m_playersChosenBitmaps);
    SaveBitmaps(stream, errors, m_playersHeaderBitmaps);
    SaveBitmaps(stream, errors, m_playersEmptyBitmaps);
    IO::WriteValue(stream, m_playersRowAreaPlace);
    IO::WriteValue(stream, m_playersRowAreaSize);
    IO::WriteValue(stream, m_magicPlace);
    IO::WriteValue(stream, m_magicHorizontal);
    IO::WriteValue(stream, m_magicVertical);
    IO::WriteValue(stream, m_magicMoney.m_place);
    IO::WriteValue(stream, m_magicMoney.m_color);
    IO::WriteValue(stream, m_magicMoney.m_font);
    IO::WriteValue(stream, m_magicTitle.m_place);
    IO::WriteValue(stream, m_magicTitle.m_color);
    IO::WriteValue(stream, m_magicTitle.m_font);
    IO::WriteValue(stream, m_magicBack.m_place);
    IO::WriteValue(stream, m_magicBack.m_color);
    IO::WriteValue(stream, m_magicBack.m_font);
    IO::WriteValue(stream, m_magicClose.m_place);
    IO::WriteValue(stream, m_magicClose.m_color);
    IO::WriteValue(stream, m_magicClose.m_font);
    IO::WriteValue(stream, m_magicCaption.m_place);
    IO::WriteValue(stream, m_magicCaption.m_color);
    IO::WriteValue(stream, m_magicCaption.m_font);
    IO::WriteValue(stream, m_magicSelection.m_place);
    IO::WriteValue(stream, m_magicSelection.m_color);
    IO::WriteValue(stream, m_magicSelection.m_font);
    IO::WriteValue(stream, m_magicBackButton.m_place);
    IO::WriteValue(stream, m_magicBackButton.m_size);
    IO::WriteValue(stream, m_magicCloseButton.m_place);
    IO::WriteValue(stream, m_magicCloseButton.m_size);
    SaveBitmaps(stream, errors, m_magicBitmaps);
    IO::WriteValue(stream, m_magicHeaderFont);
    IO::WriteValue(stream, m_magicHeaderColor);
    IO::WriteValue(stream, m_unknown558);
    IO::WriteValue(stream, m_magicNameHeaderPlace);
    IO::WriteValue(stream, m_magicPriceHeaderPlace);
    IO::WriteValue(stream, m_unknown56C);
    IO::WriteValue(stream, m_unknown570);
    IO::WriteValue(stream, m_magicListPlace);
    IO::WriteValue(stream, m_magicRowStep);
    IO::WriteValue(stream, m_magicNamePlace);
    IO::WriteValue(stream, m_magicPricePlace);
    IO::WriteValue(stream, m_magicDetailPlace);
    SaveBitmaps(stream, errors, m_magicDetailBitmaps);
    IO::WriteValue(stream, m_magicDetailColor);
    IO::WriteValue(stream, m_magicDetailFont);
    IO::WriteValue(stream, m_magicIconPlace);
    IO::WriteValue(stream, m_magicDescriptionPlace);
    IO::WriteValue(stream, m_magicCostTextPlace);
    IO::WriteValue(stream, m_magicRunningCostTextPlace);
    IO::WriteValue(stream, m_magicHoldTextPlace);
    IO::WriteValue(stream, m_unknown5E4);
    IO::WriteValue(stream, m_unknown5EC);
    IO::WriteValue(stream, m_magicMarkStep);
    IO::WriteValue(stream, m_unknown5F8);
    IO::WriteValue(stream, m_magicCostPlace);
    IO::WriteValue(stream, m_magicRunningCostPlace);
    IO::WriteValue(stream, m_magicHoldPlace);
    IO::WriteValue(stream, m_unknown618);
    SaveBitmaps(stream, errors, m_magicCostBitmaps);
    SaveBitmaps(stream, errors, m_magicHoldBitmaps);
    SaveBitmaps(stream, errors, m_magicBlockedBitmaps);
    SaveBitmaps(stream, errors, m_magicChosenBitmaps);
    SaveBitmaps(stream, errors, m_magicOwnedBitmaps);
    SaveBitmaps(stream, errors, m_magicChosenOwnedBitmaps);
    IO::WriteValue(stream, m_magicRowAreaPlace);
    IO::WriteValue(stream, m_magicRowAreaSize);
    IO::WriteValue(stream, m_techPlace);
    IO::WriteValue(stream, m_techHorizontal);
    IO::WriteValue(stream, m_techVertical);
    IO::WriteValue(stream, m_techMoney.m_place);
    IO::WriteValue(stream, m_techMoney.m_color);
    IO::WriteValue(stream, m_techMoney.m_font);
    IO::WriteValue(stream, m_techTitle.m_place);
    IO::WriteValue(stream, m_techTitle.m_color);
    IO::WriteValue(stream, m_techTitle.m_font);
    IO::WriteValue(stream, m_techBack.m_place);
    IO::WriteValue(stream, m_techBack.m_color);
    IO::WriteValue(stream, m_techBack.m_font);
    IO::WriteValue(stream, m_techClose.m_place);
    IO::WriteValue(stream, m_techClose.m_color);
    IO::WriteValue(stream, m_techClose.m_font);
    IO::WriteValue(stream, m_techCaption.m_place);
    IO::WriteValue(stream, m_techCaption.m_color);
    IO::WriteValue(stream, m_techCaption.m_font);
    IO::WriteValue(stream, m_techSelection.m_place);
    IO::WriteValue(stream, m_techSelection.m_color);
    IO::WriteValue(stream, m_techSelection.m_font);
    IO::WriteValue(stream, m_techBackButton.m_place);
    IO::WriteValue(stream, m_techBackButton.m_size);
    IO::WriteValue(stream, m_techCloseButton.m_place);
    IO::WriteValue(stream, m_techCloseButton.m_size);
    SaveBitmaps(stream, errors, m_techBitmaps);
    IO::WriteValue(stream, m_techHeaderFont);
    IO::WriteValue(stream, m_techHeaderColor);
    IO::WriteValue(stream, m_unknown770);
    IO::WriteValue(stream, m_techNameHeaderPlace);
    IO::WriteValue(stream, m_techPriceHeaderPlace);
    IO::WriteValue(stream, m_unknown784);
    IO::WriteValue(stream, m_unknown788);
    IO::WriteValue(stream, m_techListPlace);
    IO::WriteValue(stream, m_techRowStep);
    IO::WriteValue(stream, m_techNamePlace);
    IO::WriteValue(stream, m_techPricePlace);
    IO::WriteValue(stream, m_techDetailPlace);
    SaveBitmaps(stream, errors, m_techDetailBitmaps);
    IO::WriteValue(stream, m_techDetailColor);
    IO::WriteValue(stream, m_techDetailFont);
    IO::WriteValue(stream, m_techIconPlace);
    IO::WriteValue(stream, m_techDescriptionPlace);
    IO::WriteValue(stream, m_techCostTextPlace);
    IO::WriteValue(stream, m_unknown7EC);
    IO::WriteValue(stream, m_unknown7F4);
    IO::WriteValue(stream, m_techCarriedTextPlace);
    IO::WriteValue(stream, m_unknown804);
    IO::WriteValue(stream, m_techMarkStep);
    IO::WriteValue(stream, m_unknown810);
    IO::WriteValue(stream, m_techCostPlace);
    IO::WriteValue(stream, m_unknown820);
    IO::WriteValue(stream, m_unknown828);
    IO::WriteValue(stream, m_techCarriedPlace);
    SaveBitmaps(stream, errors, m_techCostBitmaps);
    SaveBitmaps(stream, errors, m_unknown850);
    SaveBitmaps(stream, errors, m_techBlockedBitmaps);
    SaveBitmaps(stream, errors, m_techChosenBitmaps);
    SaveBitmaps(stream, errors, m_techOwnedBitmaps);
    SaveBitmaps(stream, errors, m_techChosenOwnedBitmaps);
    IO::WriteValue(stream, m_techRowAreaPlace);
    IO::WriteValue(stream, m_techRowAreaSize);
    IO::WriteValue(stream, m_weaponPlace);
    IO::WriteValue(stream, m_weaponHorizontal);
    IO::WriteValue(stream, m_weaponVertical);
    IO::WriteValue(stream, m_weaponMoney.m_place);
    IO::WriteValue(stream, m_weaponMoney.m_color);
    IO::WriteValue(stream, m_weaponMoney.m_font);
    IO::WriteValue(stream, m_weaponTitle.m_place);
    IO::WriteValue(stream, m_weaponTitle.m_color);
    IO::WriteValue(stream, m_weaponTitle.m_font);
    IO::WriteValue(stream, m_weaponBack.m_place);
    IO::WriteValue(stream, m_weaponBack.m_color);
    IO::WriteValue(stream, m_weaponBack.m_font);
    IO::WriteValue(stream, m_weaponClose.m_place);
    IO::WriteValue(stream, m_weaponClose.m_color);
    IO::WriteValue(stream, m_weaponClose.m_font);
    IO::WriteValue(stream, m_weaponCaption.m_place);
    IO::WriteValue(stream, m_weaponCaption.m_color);
    IO::WriteValue(stream, m_weaponCaption.m_font);
    IO::WriteValue(stream, m_weaponSelection.m_place);
    IO::WriteValue(stream, m_weaponSelection.m_color);
    IO::WriteValue(stream, m_weaponSelection.m_font);
    IO::WriteValue(stream, m_weaponBackButton.m_place);
    IO::WriteValue(stream, m_weaponBackButton.m_size);
    IO::WriteValue(stream, m_weaponCloseButton.m_place);
    IO::WriteValue(stream, m_weaponCloseButton.m_size);
    SaveBitmaps(stream, errors, m_weaponBitmaps);
    IO::WriteValue(stream, m_weaponHeaderFont);
    IO::WriteValue(stream, m_weaponHeaderColor);
    IO::WriteValue(stream, m_unknown988);
    IO::WriteValue(stream, m_weaponNameHeaderPlace);
    IO::WriteValue(stream, m_weaponPriceHeaderPlace);
    IO::WriteValue(stream, m_unknown99C);
    IO::WriteValue(stream, m_weaponListPlace);
    IO::WriteValue(stream, m_weaponRowStep);
    IO::WriteValue(stream, m_weaponNamePlace);
    IO::WriteValue(stream, m_weaponPricePlace);
    IO::WriteValue(stream, m_weaponDetailPlace);
    SaveBitmaps(stream, errors, m_weaponDetailBitmaps);
    IO::WriteValue(stream, m_weaponDetailColor);
    IO::WriteValue(stream, m_weaponDetailFont);
    IO::WriteValue(stream, m_weaponIconPlace);
    IO::WriteValue(stream, m_weaponRating1TextPlace);
    IO::WriteValue(stream, m_weaponRating2TextPlace);
    IO::WriteValue(stream, m_weaponRating3TextPlace);
    IO::WriteValue(stream, m_weaponRating4TextPlace);
    IO::WriteValue(stream, m_weaponAmmoTextPlace);
    IO::WriteValue(stream, m_weaponNumMarks);
    IO::WriteValue(stream, m_weaponMarkStep);
    IO::WriteValue(stream, m_weaponRating1Place);
    IO::WriteValue(stream, m_weaponRating2Place);
    IO::WriteValue(stream, m_weaponRating3Place);
    IO::WriteValue(stream, m_weaponRating4Place);
    IO::WriteValue(stream, m_weaponAmmoPlace);
    SaveBitmaps(stream, errors, m_weaponEmptyMarkBitmaps);
    SaveBitmaps(stream, errors, m_weaponMarkBitmaps);
    SaveBitmaps(stream, errors, m_weaponBlockedBitmaps);
    SaveBitmaps(stream, errors, m_weaponChosenBitmaps);
    SaveBitmaps(stream, errors, m_weaponOwnedBitmaps);
    SaveBitmaps(stream, errors, m_weaponChosenOwnedBitmaps);
    IO::WriteValue(stream, m_weaponRowAreaPlace);
    IO::WriteValue(stream, m_weaponRowAreaSize);
}

// They switch one entry of a page on or off for the scripts.
// FUNCTION: 00922570 ?AllowWeapon@HUDBuy@sr@@QAEX_NH@Z
void HUDBuy::AllowWeapon(bool isAllowed, int index)
{
    if ((int)m_weapons.size() > index)
        m_weapons[index].m_isBlocked = !isAllowed;
}

// The menu calls this: a spell that is not allowed is shown, but cannot be bought. The index is that of the list of the shop.
// FUNCTION: 009225c0 ?AllowMagic@HUDBuy@sr@@QAEX_NH@Z
void HUDBuy::AllowMagic(bool isAllowed, int index)
{
    if ((int)m_magic.size() > index)
        m_magic[index].m_isBlocked = !isAllowed;
}

// The same for the tech.
// FUNCTION: 00922610 ?AllowTech@HUDBuy@sr@@QAEX_NH@Z
void HUDBuy::AllowTech(bool isAllowed, int index)
{
    if ((int)m_tech.size() > index)
        m_tech[index].m_isBlocked = !isAllowed;
}

// The variable for the bitmap comes from the caller: one place in the memory for all lists.
static __forceinline void LoadBitmaps(IO::Stream* stream, ErrorList* errors, const int& count, BuyBitmaps& bitmaps, HUDBitmap*& bitmap)
{
    for (int i = 0; i < count; ++i)
    {
        bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        bitmaps.push_back(bitmap);
    }
}

// Reads the look of all pages. Older files have less; what is missing keeps what the constructor gave it.
// FUNCTION: 00926850 ?Load@HUDBuy@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDBuy::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int count;
    HUDBitmap* bitmap;
    IO::ReadValue(stream, m_layerColor);
    IO::ReadValue(stream, m_normalColor);
    IO::ReadValue(stream, m_chosenColor);
    IO::ReadValue(stream, m_blockedColor);
    if (key.GetVersion() >= 6)
    {
        IO::ReadValue(stream, m_chosenOwnedColor);
        IO::ReadValue(stream, m_ownedColor);
    }
    if (key.GetVersion() >= 8)
    {
        IO::ReadValue(stream, m_hidesOtherPanels);
    }
    if (key.GetVersion() >= 9)
    {
        IO::ReadValue(stream, m_smallIconScale);
        IO::ReadValue(stream, m_weaponIconScale);
    }
    if (key.GetVersion() >= 10)
    {
        IO::ReadValue(stream, m_chooseSound);
        IO::ReadValue(stream, m_openSound);
        IO::ReadValue(stream, m_closeSound);
        IO::ReadValue(stream, m_backSound);
        IO::ReadValue(stream, m_weaponsSound);
        IO::ReadValue(stream, m_magicSound);
        IO::ReadValue(stream, m_techSound);
        IO::ReadValue(stream, m_playersSound);
    }
    IO::ReadValue(stream, m_unknown214);
    IO::ReadValue(stream, count);
    m_unknown21C.reserve(count);
    LoadBitmaps(stream, errors, count, m_unknown21C, bitmap);
    IO::ReadValue(stream, m_unknown234);
    IO::ReadValue(stream, m_unknown23C);
    IO::ReadValue(stream, m_unknown240);
    IO::ReadValue(stream, m_mainPlace);
    IO::ReadValue(stream, m_mainHorizontal);
    IO::ReadValue(stream, m_mainVertical);
    IO::ReadValue(stream, m_mainListPlace);
    IO::ReadValue(stream, m_mainListHorizontal);
    IO::ReadValue(stream, m_mainListVertical);
    IO::ReadValue(stream, m_mainFont);
    IO::ReadValue(stream, m_mainStep);
    IO::ReadValue(stream, m_mainAreaPlace);
    IO::ReadValue(stream, m_mainAreaSize);
    IO::ReadValue(stream, count);
    m_mainBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_mainBitmaps, bitmap);
    IO::ReadValue(stream, m_mainIconColor);
    IO::ReadValue(stream, m_mainChosenColor);
    IO::ReadValue(stream, count);
    m_mainIcons.reserve(count);
    LoadBitmaps(stream, errors, count, m_mainIcons, bitmap);
    if (key.GetVersion() >= 7)
    {
        IO::ReadValue(stream, m_mainMoney.m_place);
        IO::ReadValue(stream, m_mainMoney.m_color);
        IO::ReadValue(stream, m_mainMoney.m_font);
        IO::ReadValue(stream, m_mainTitle.m_place);
        IO::ReadValue(stream, m_mainTitle.m_color);
        IO::ReadValue(stream, m_mainTitle.m_font);
    }
    IO::ReadValue(stream, m_playersPlace);
    IO::ReadValue(stream, m_playersHorizontal);
    IO::ReadValue(stream, m_playersVertical);
    if (key.GetVersion() >= 4)
    {
        IO::ReadValue(stream, m_playersMoney.m_place);
        IO::ReadValue(stream, m_playersMoney.m_color);
        IO::ReadValue(stream, m_playersMoney.m_font);
        IO::ReadValue(stream, m_playersTitle.m_place);
        IO::ReadValue(stream, m_playersTitle.m_color);
        IO::ReadValue(stream, m_playersTitle.m_font);
        IO::ReadValue(stream, m_playersBack.m_place);
        IO::ReadValue(stream, m_playersBack.m_color);
        IO::ReadValue(stream, m_playersBack.m_font);
        IO::ReadValue(stream, m_playersGive.m_place);
        IO::ReadValue(stream, m_playersGive.m_color);
        IO::ReadValue(stream, m_playersGive.m_font);
        IO::ReadValue(stream, m_playersClose.m_place);
        IO::ReadValue(stream, m_playersClose.m_color);
        IO::ReadValue(stream, m_playersClose.m_font);
        IO::ReadValue(stream, m_playersCaption.m_place);
        IO::ReadValue(stream, m_playersCaption.m_color);
        IO::ReadValue(stream, m_playersCaption.m_font);
    }
    if (key.GetVersion() >= 5)
    {
        IO::ReadValue(stream, m_playersBackButton.m_place);
        IO::ReadValue(stream, m_playersBackButton.m_size);
        IO::ReadValue(stream, m_playersCloseButton.m_place);
        IO::ReadValue(stream, m_playersCloseButton.m_size);
        IO::ReadValue(stream, m_playersGiveButton.m_place);
        IO::ReadValue(stream, m_playersGiveButton.m_size);
    }
    IO::ReadValue(stream, count);
    m_playersBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_playersBitmaps, bitmap);
    IO::ReadValue(stream, m_playersHeaderFont);
    IO::ReadValue(stream, m_playersHeaderColor);
    IO::ReadValue(stream, m_playersOwnedColor);
    IO::ReadValue(stream, m_playersMissingColor);
    IO::ReadValue(stream, m_playersChosenOwnedColor);
    IO::ReadValue(stream, m_playersChosenMissingColor);
    IO::ReadValue(stream, m_unknown3A8);
    IO::ReadValue(stream, m_unknown3AC);
    IO::ReadValue(stream, m_unknown3B0);
    IO::ReadValue(stream, m_playersHeader1.m_place);
    IO::ReadValue(stream, m_playersHeader1.m_horizontal);
    IO::ReadValue(stream, m_playersHeader1.m_vertical);
    IO::ReadValue(stream, m_playersHeader2.m_place);
    IO::ReadValue(stream, m_playersHeader2.m_horizontal);
    IO::ReadValue(stream, m_playersHeader2.m_vertical);
    IO::ReadValue(stream, m_playersHeader3.m_place);
    IO::ReadValue(stream, m_playersHeader3.m_horizontal);
    IO::ReadValue(stream, m_playersHeader3.m_vertical);
    IO::ReadValue(stream, m_playersHeader4.m_place);
    IO::ReadValue(stream, m_playersHeader4.m_horizontal);
    IO::ReadValue(stream, m_playersHeader4.m_vertical);
    IO::ReadValue(stream, m_playersListPlace.m_place);
    IO::ReadValue(stream, m_playersListPlace.m_horizontal);
    IO::ReadValue(stream, m_playersListPlace.m_vertical);
    IO::ReadValue(stream, m_listFont);
    IO::ReadValue(stream, m_playersNamePlace);
    IO::ReadValue(stream, m_playersMagicPlace);
    IO::ReadValue(stream, m_playersTechPlace);
    IO::ReadValue(stream, m_playersWeaponPlace);
    IO::ReadValue(stream, m_playersOtherWeaponPlace);
    IO::ReadValue(stream, m_playersStep);
    IO::ReadValue(stream, count);
    m_playersRowBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_playersRowBitmaps, bitmap);
    IO::ReadValue(stream, count);
    m_playersChosenBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_playersChosenBitmaps, bitmap);
    IO::ReadValue(stream, count);
    m_playersHeaderBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_playersHeaderBitmaps, bitmap);
    IO::ReadValue(stream, count);
    m_playersEmptyBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_playersEmptyBitmaps, bitmap);
    IO::ReadValue(stream, m_playersRowAreaPlace);
    IO::ReadValue(stream, m_playersRowAreaSize);
    IO::ReadValue(stream, m_magicPlace);
    IO::ReadValue(stream, m_magicHorizontal);
    IO::ReadValue(stream, m_magicVertical);
    if (key.GetVersion() >= 4)
    {
        IO::ReadValue(stream, m_magicMoney.m_place);
        IO::ReadValue(stream, m_magicMoney.m_color);
        IO::ReadValue(stream, m_magicMoney.m_font);
        IO::ReadValue(stream, m_magicTitle.m_place);
        IO::ReadValue(stream, m_magicTitle.m_color);
        IO::ReadValue(stream, m_magicTitle.m_font);
        IO::ReadValue(stream, m_magicBack.m_place);
        IO::ReadValue(stream, m_magicBack.m_color);
        IO::ReadValue(stream, m_magicBack.m_font);
        IO::ReadValue(stream, m_magicClose.m_place);
        IO::ReadValue(stream, m_magicClose.m_color);
        IO::ReadValue(stream, m_magicClose.m_font);
        IO::ReadValue(stream, m_magicCaption.m_place);
        IO::ReadValue(stream, m_magicCaption.m_color);
        IO::ReadValue(stream, m_magicCaption.m_font);
        IO::ReadValue(stream, m_magicSelection.m_place);
        IO::ReadValue(stream, m_magicSelection.m_color);
        IO::ReadValue(stream, m_magicSelection.m_font);
    }
    if (key.GetVersion() >= 5)
    {
        IO::ReadValue(stream, m_magicBackButton.m_place);
        IO::ReadValue(stream, m_magicBackButton.m_size);
        IO::ReadValue(stream, m_magicCloseButton.m_place);
        IO::ReadValue(stream, m_magicCloseButton.m_size);
    }
    IO::ReadValue(stream, count);
    m_magicBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_magicBitmaps, bitmap);
    IO::ReadValue(stream, m_magicHeaderFont);
    IO::ReadValue(stream, m_magicHeaderColor);
    IO::ReadValue(stream, m_unknown558);
    IO::ReadValue(stream, m_magicNameHeaderPlace);
    IO::ReadValue(stream, m_magicPriceHeaderPlace);
    IO::ReadValue(stream, m_unknown56C);
    IO::ReadValue(stream, m_unknown570);
    IO::ReadValue(stream, m_magicListPlace);
    IO::ReadValue(stream, m_magicRowStep);
    IO::ReadValue(stream, m_magicNamePlace);
    IO::ReadValue(stream, m_magicPricePlace);
    IO::ReadValue(stream, m_magicDetailPlace);
    IO::ReadValue(stream, count);
    m_magicDetailBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_magicDetailBitmaps, bitmap);
    IO::ReadValue(stream, m_magicDetailColor);
    IO::ReadValue(stream, m_magicDetailFont);
    IO::ReadValue(stream, m_magicIconPlace);
    IO::ReadValue(stream, m_magicDescriptionPlace);
    IO::ReadValue(stream, m_magicCostTextPlace);
    IO::ReadValue(stream, m_magicRunningCostTextPlace);
    IO::ReadValue(stream, m_magicHoldTextPlace);
    IO::ReadValue(stream, m_unknown5E4);
    IO::ReadValue(stream, m_unknown5EC);
    IO::ReadValue(stream, m_magicMarkStep);
    IO::ReadValue(stream, m_unknown5F8);
    IO::ReadValue(stream, m_magicCostPlace);
    IO::ReadValue(stream, m_magicRunningCostPlace);
    IO::ReadValue(stream, m_magicHoldPlace);
    IO::ReadValue(stream, m_unknown618);
    IO::ReadValue(stream, count);
    m_magicCostBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_magicCostBitmaps, bitmap);
    IO::ReadValue(stream, count);
    m_magicHoldBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_magicHoldBitmaps, bitmap);
    IO::ReadValue(stream, count);
    m_magicBlockedBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_magicBlockedBitmaps, bitmap);
    IO::ReadValue(stream, count);
    m_magicChosenBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_magicChosenBitmaps, bitmap);
    if (key.GetVersion() >= 6)
    {
        IO::ReadValue(stream, count);
        m_magicOwnedBitmaps.reserve(count);
        LoadBitmaps(stream, errors, count, m_magicOwnedBitmaps, bitmap);
        IO::ReadValue(stream, count);
        m_magicChosenOwnedBitmaps.reserve(count);
        LoadBitmaps(stream, errors, count, m_magicChosenOwnedBitmaps, bitmap);
    }
    IO::ReadValue(stream, m_magicRowAreaPlace);
    IO::ReadValue(stream, m_magicRowAreaSize);
    IO::ReadValue(stream, m_techPlace);
    IO::ReadValue(stream, m_techHorizontal);
    IO::ReadValue(stream, m_techVertical);
    if (key.GetVersion() >= 4)
    {
        IO::ReadValue(stream, m_techMoney.m_place);
        IO::ReadValue(stream, m_techMoney.m_color);
        IO::ReadValue(stream, m_techMoney.m_font);
        IO::ReadValue(stream, m_techTitle.m_place);
        IO::ReadValue(stream, m_techTitle.m_color);
        IO::ReadValue(stream, m_techTitle.m_font);
        IO::ReadValue(stream, m_techBack.m_place);
        IO::ReadValue(stream, m_techBack.m_color);
        IO::ReadValue(stream, m_techBack.m_font);
        IO::ReadValue(stream, m_techClose.m_place);
        IO::ReadValue(stream, m_techClose.m_color);
        IO::ReadValue(stream, m_techClose.m_font);
        IO::ReadValue(stream, m_techCaption.m_place);
        IO::ReadValue(stream, m_techCaption.m_color);
        IO::ReadValue(stream, m_techCaption.m_font);
        IO::ReadValue(stream, m_techSelection.m_place);
        IO::ReadValue(stream, m_techSelection.m_color);
        IO::ReadValue(stream, m_techSelection.m_font);
    }
    if (key.GetVersion() >= 5)
    {
        IO::ReadValue(stream, m_techBackButton.m_place);
        IO::ReadValue(stream, m_techBackButton.m_size);
        IO::ReadValue(stream, m_techCloseButton.m_place);
        IO::ReadValue(stream, m_techCloseButton.m_size);
    }
    IO::ReadValue(stream, count);
    m_techBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_techBitmaps, bitmap);
    IO::ReadValue(stream, m_techHeaderFont);
    IO::ReadValue(stream, m_techHeaderColor);
    IO::ReadValue(stream, m_unknown770);
    IO::ReadValue(stream, m_techNameHeaderPlace);
    IO::ReadValue(stream, m_techPriceHeaderPlace);
    IO::ReadValue(stream, m_unknown784);
    IO::ReadValue(stream, m_unknown788);
    IO::ReadValue(stream, m_techListPlace);
    IO::ReadValue(stream, m_techRowStep);
    IO::ReadValue(stream, m_techNamePlace);
    IO::ReadValue(stream, m_techPricePlace);
    IO::ReadValue(stream, m_techDetailPlace);
    IO::ReadValue(stream, count);
    m_techDetailBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_techDetailBitmaps, bitmap);
    IO::ReadValue(stream, m_techDetailColor);
    IO::ReadValue(stream, m_techDetailFont);
    IO::ReadValue(stream, m_techIconPlace);
    IO::ReadValue(stream, m_techDescriptionPlace);
    IO::ReadValue(stream, m_techCostTextPlace);
    IO::ReadValue(stream, m_unknown7EC);
    IO::ReadValue(stream, m_unknown7F4);
    IO::ReadValue(stream, m_techCarriedTextPlace);
    IO::ReadValue(stream, m_unknown804);
    IO::ReadValue(stream, m_techMarkStep);
    IO::ReadValue(stream, m_unknown810);
    IO::ReadValue(stream, m_techCostPlace);
    IO::ReadValue(stream, m_unknown820);
    IO::ReadValue(stream, m_unknown828);
    IO::ReadValue(stream, m_techCarriedPlace);
    IO::ReadValue(stream, count);
    m_techCostBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_techCostBitmaps, bitmap);
    IO::ReadValue(stream, count);
    m_unknown850.reserve(count);
    LoadBitmaps(stream, errors, count, m_unknown850, bitmap);
    IO::ReadValue(stream, count);
    m_techBlockedBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_techBlockedBitmaps, bitmap);
    IO::ReadValue(stream, count);
    m_techChosenBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_techChosenBitmaps, bitmap);
    if (key.GetVersion() >= 6)
    {
        IO::ReadValue(stream, count);
        m_techOwnedBitmaps.reserve(count);
        LoadBitmaps(stream, errors, count, m_techOwnedBitmaps, bitmap);
        IO::ReadValue(stream, count);
        m_techChosenOwnedBitmaps.reserve(count);
        LoadBitmaps(stream, errors, count, m_techChosenOwnedBitmaps, bitmap);
    }
    IO::ReadValue(stream, m_techRowAreaPlace);
    IO::ReadValue(stream, m_techRowAreaSize);
    IO::ReadValue(stream, m_weaponPlace);
    IO::ReadValue(stream, m_weaponHorizontal);
    IO::ReadValue(stream, m_weaponVertical);
    if (key.GetVersion() >= 4)
    {
        IO::ReadValue(stream, m_weaponMoney.m_place);
        IO::ReadValue(stream, m_weaponMoney.m_color);
        IO::ReadValue(stream, m_weaponMoney.m_font);
        IO::ReadValue(stream, m_weaponTitle.m_place);
        IO::ReadValue(stream, m_weaponTitle.m_color);
        IO::ReadValue(stream, m_weaponTitle.m_font);
        IO::ReadValue(stream, m_weaponBack.m_place);
        IO::ReadValue(stream, m_weaponBack.m_color);
        IO::ReadValue(stream, m_weaponBack.m_font);
        IO::ReadValue(stream, m_weaponClose.m_place);
        IO::ReadValue(stream, m_weaponClose.m_color);
        IO::ReadValue(stream, m_weaponClose.m_font);
        IO::ReadValue(stream, m_weaponCaption.m_place);
        IO::ReadValue(stream, m_weaponCaption.m_color);
        IO::ReadValue(stream, m_weaponCaption.m_font);
        IO::ReadValue(stream, m_weaponSelection.m_place);
        IO::ReadValue(stream, m_weaponSelection.m_color);
        IO::ReadValue(stream, m_weaponSelection.m_font);
    }
    if (key.GetVersion() >= 5)
    {
        IO::ReadValue(stream, m_weaponBackButton.m_place);
        IO::ReadValue(stream, m_weaponBackButton.m_size);
        IO::ReadValue(stream, m_weaponCloseButton.m_place);
        IO::ReadValue(stream, m_weaponCloseButton.m_size);
    }
    IO::ReadValue(stream, count);
    m_weaponBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_weaponBitmaps, bitmap);
    IO::ReadValue(stream, m_weaponHeaderFont);
    IO::ReadValue(stream, m_weaponHeaderColor);
    IO::ReadValue(stream, m_unknown988);
    IO::ReadValue(stream, m_weaponNameHeaderPlace);
    IO::ReadValue(stream, m_weaponPriceHeaderPlace);
    IO::ReadValue(stream, m_unknown99C);
    IO::ReadValue(stream, m_weaponListPlace);
    IO::ReadValue(stream, m_weaponRowStep);
    IO::ReadValue(stream, m_weaponNamePlace);
    IO::ReadValue(stream, m_weaponPricePlace);
    IO::ReadValue(stream, m_weaponDetailPlace);
    IO::ReadValue(stream, count);
    m_weaponDetailBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_weaponDetailBitmaps, bitmap);
    IO::ReadValue(stream, m_weaponDetailColor);
    IO::ReadValue(stream, m_weaponDetailFont);
    IO::ReadValue(stream, m_weaponIconPlace);
    IO::ReadValue(stream, m_weaponRating1TextPlace);
    IO::ReadValue(stream, m_weaponRating2TextPlace);
    IO::ReadValue(stream, m_weaponRating3TextPlace);
    IO::ReadValue(stream, m_weaponRating4TextPlace);
    IO::ReadValue(stream, m_weaponAmmoTextPlace);
    IO::ReadValue(stream, m_weaponNumMarks);
    IO::ReadValue(stream, m_weaponMarkStep);
    IO::ReadValue(stream, m_weaponRating1Place);
    IO::ReadValue(stream, m_weaponRating2Place);
    IO::ReadValue(stream, m_weaponRating3Place);
    IO::ReadValue(stream, m_weaponRating4Place);
    IO::ReadValue(stream, m_weaponAmmoPlace);
    IO::ReadValue(stream, count);
    m_weaponEmptyMarkBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_weaponEmptyMarkBitmaps, bitmap);
    IO::ReadValue(stream, count);
    m_weaponMarkBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_weaponMarkBitmaps, bitmap);
    IO::ReadValue(stream, count);
    m_weaponBlockedBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_weaponBlockedBitmaps, bitmap);
    IO::ReadValue(stream, count);
    m_weaponChosenBitmaps.reserve(count);
    LoadBitmaps(stream, errors, count, m_weaponChosenBitmaps, bitmap);
    if (key.GetVersion() >= 6)
    {
        IO::ReadValue(stream, count);
        m_weaponOwnedBitmaps.reserve(count);
        LoadBitmaps(stream, errors, count, m_weaponOwnedBitmaps, bitmap);
        IO::ReadValue(stream, count);
        m_weaponChosenOwnedBitmaps.reserve(count);
        LoadBitmaps(stream, errors, count, m_weaponChosenOwnedBitmaps, bitmap);
    }
    IO::ReadValue(stream, m_weaponRowAreaPlace);
    IO::ReadValue(stream, m_weaponRowAreaSize);
}

// The screen starts closed and with the main page.
// FUNCTION: 00928c50 ??0HUDBuy@sr@@QAE@PAVClassData@@@Z
HUDBuy::HUDBuy(ClassData* classData) : HUDElement(classData)
{
    m_nextSound = 0.0;
    m_page = kPageMain;
    m_chosen = 0;
    m_isFilled = false;
    m_isVisible = false;
    m_hidesOtherPanels = true;
    m_smallIconScale = 0.4f;
    m_weaponIconScale = 0.4f;
    m_ownedColor = m_chosenOwnedColor = 0;
    m_mainMoney.m_font = m_mainMoney.m_color = 0;
    m_mainTitle.m_font = m_mainTitle.m_color = 0;
    m_smokeText = L"Invulnerable to damage,%[n]less visible to Vision";
}

// FUNCTION: 00929240 ?GetNumber@HUDBuy@sr@@UAEHXZ
int HUDBuy::GetNumber() { return 17; }

// FUNCTION: 00929250 ?GetLayerColor@HUDBuy@sr@@UAEHXZ
int HUDBuy::GetLayerColor() { return m_layerColor; }

// FUNCTION: 00929260 ?Create@HUDBuy@sr@@CAPAV12@W4HandlePool@@@Z
HUDBuy* HUDBuy::Create(HandlePool pool) { return new (pool) HUDBuy(s_class); }

// FUNCTION: 00929290 ??1HUDBuy@sr@@UAE@XZ
// FUNCTION: 00931690 ??_GHUDBuy@sr@@UAEPAXI@Z
HUDBuy::~HUDBuy()
{
    for (unsigned i = 0; i < m_unknown21C.size(); ++i)
        m_unknown21C[i]->Release();
    for (unsigned i = 0; i < m_playersRowBitmaps.size(); ++i)
        m_playersRowBitmaps[i]->Release();
    for (unsigned i = 0; i < m_playersChosenBitmaps.size(); ++i)
        m_playersChosenBitmaps[i]->Release();
    for (unsigned i = 0; i < m_playersHeaderBitmaps.size(); ++i)
        m_playersHeaderBitmaps[i]->Release();
    for (unsigned i = 0; i < m_playersEmptyBitmaps.size(); ++i)
        m_playersEmptyBitmaps[i]->Release();
    for (unsigned i = 0; i < m_mainBitmaps.size(); ++i)
        m_mainBitmaps[i]->Release();
    for (unsigned i = 0; i < m_mainIcons.size(); ++i)
        m_mainIcons[i]->Release();
    for (unsigned i = 0; i < m_playersBitmaps.size(); ++i)
        m_playersBitmaps[i]->Release();
    for (unsigned i = 0; i < m_magicBitmaps.size(); ++i)
        m_magicBitmaps[i]->Release();
    for (unsigned i = 0; i < m_magicDetailBitmaps.size(); ++i)
        m_magicDetailBitmaps[i]->Release();
    for (unsigned i = 0; i < m_magicCostBitmaps.size(); ++i)
        m_magicCostBitmaps[i]->Release();
    for (unsigned i = 0; i < m_magicHoldBitmaps.size(); ++i)
        m_magicHoldBitmaps[i]->Release();
    for (unsigned i = 0; i < m_magicBlockedBitmaps.size(); ++i)
        m_magicBlockedBitmaps[i]->Release();
    for (unsigned i = 0; i < m_magicChosenBitmaps.size(); ++i)
        m_magicChosenBitmaps[i]->Release();
    for (unsigned i = 0; i < m_magicOwnedBitmaps.size(); ++i)
        m_magicOwnedBitmaps[i]->Release();
    for (unsigned i = 0; i < m_magicChosenOwnedBitmaps.size(); ++i)
        m_magicChosenOwnedBitmaps[i]->Release();
    for (unsigned i = 0; i < m_techBitmaps.size(); ++i)
        m_techBitmaps[i]->Release();
    for (unsigned i = 0; i < m_techDetailBitmaps.size(); ++i)
        m_techDetailBitmaps[i]->Release();
    for (unsigned i = 0; i < m_techCostBitmaps.size(); ++i)
        m_techCostBitmaps[i]->Release();
    for (unsigned i = 0; i < m_unknown850.size(); ++i)
        m_unknown850[i]->Release();
    for (unsigned i = 0; i < m_techBlockedBitmaps.size(); ++i)
        m_techBlockedBitmaps[i]->Release();
    for (unsigned i = 0; i < m_techChosenBitmaps.size(); ++i)
        m_techChosenBitmaps[i]->Release();
    for (unsigned i = 0; i < m_techOwnedBitmaps.size(); ++i)
        m_techOwnedBitmaps[i]->Release();
    for (unsigned i = 0; i < m_techChosenOwnedBitmaps.size(); ++i)
        m_techChosenOwnedBitmaps[i]->Release();
    for (unsigned i = 0; i < m_weaponBitmaps.size(); ++i)
        m_weaponBitmaps[i]->Release();
    for (unsigned i = 0; i < m_weaponDetailBitmaps.size(); ++i)
        m_weaponDetailBitmaps[i]->Release();
    for (unsigned i = 0; i < m_weaponEmptyMarkBitmaps.size(); ++i)
        m_weaponEmptyMarkBitmaps[i]->Release();
    for (unsigned i = 0; i < m_weaponMarkBitmaps.size(); ++i)
        m_weaponMarkBitmaps[i]->Release();
    for (unsigned i = 0; i < m_weaponBlockedBitmaps.size(); ++i)
        m_weaponBlockedBitmaps[i]->Release();
    for (unsigned i = 0; i < m_weaponChosenBitmaps.size(); ++i)
        m_weaponChosenBitmaps[i]->Release();
    for (unsigned i = 0; i < m_weaponOwnedBitmaps.size(); ++i)
        m_weaponOwnedBitmaps[i]->Release();
    for (unsigned i = 0; i < m_weaponChosenOwnedBitmaps.size(); ++i)
        m_weaponChosenOwnedBitmaps[i]->Release();
}

// FUNCTION: 00931590 ?RegisterClass@HUDBuy@sr@@SAXXZ
void HUDBuy::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDBuy", HUDElement::s_class, kClassGroupShadowrun, 621, 11, s_versions,
                                (NodeClassData::CreateFunction)Create);
}
}

// Copies of small functions and templates that the exe has of its own.
// INLINE: 0091e960 ?size@?$vector@UBuyWeapon@sr@@V?$HeapAllocator@UBuyWeapon@sr@@@@@std@@QBEIXZ
// INLINE: 0091e990 ?size@?$vector@UBuyAbility@sr@@V?$HeapAllocator@UBuyAbility@sr@@@@@std@@QBEIXZ
// INLINE: 0091ea80 ?capacity@?$vector@UBuyWeapon@sr@@V?$HeapAllocator@UBuyWeapon@sr@@@@@std@@QBEIXZ
// INLINE: 0091eac0 ?capacity@?$vector@UBuyAbility@sr@@V?$HeapAllocator@UBuyAbility@sr@@@@@std@@QBEIXZ
// INLINE: 0091ec40 ?_Xlen@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@KAXXZ
// INLINE: 0091ecb0 ?_Xlen@?$vector@UBuyWeapon@sr@@V?$HeapAllocator@UBuyWeapon@sr@@@@@std@@KAXXZ
// INLINE: 0091ee00 ?_Xlen@?$vector@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@std@@KAXXZ
// INLINE: 0091f0d0 ??$_Copy_opt@PAUBuyArea@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUBuyArea@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0091f190 ?construct@?$HeapAllocator@UBuyArea@sr@@@@QAEXPAUBuyArea@sr@@ABU23@@Z
// INLINE: 0091f210 ??$_Uninit_copy@V?$_Vector_const_iterator@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@std@@PAUBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@std@@YAPAUBuyArea@sr@@V?$_Vector_const_iterator@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@0@0PAU12@AAV?$HeapAllocator@UBuyArea@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0091f370 ?size@?$WalkableList@UBuyWeapon@sr@@@sr@@QBEIXZ
// INLINE: 0091f3b0 ?size@?$WalkableList@UBuyAbility@sr@@@sr@@QBEIXZ
// INLINE: 0091f910 ??$unchecked_copy@PAUBuyArea@sr@@PAU12@@stdext@@YAPAUBuyArea@sr@@PAU12@00@Z
// INLINE: 0091fa00 ?construct@?$HeapAllocator@VSharedWString@@@@QAEXPAVSharedWString@@ABV2@@Z
// INLINE: 0091fa30 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@std@@PAUBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@stdext@@YAPAUBuyArea@sr@@V?$_Vector_const_iterator@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@std@@0PAU12@AAV?$HeapAllocator@UBuyArea@sr@@@@@Z
// INLINE: 00922660 ??1BuyAbility@sr@@QAE@XZ
// INLINE: 00922700 ??1BuyWeapon@sr@@QAE@XZ
// INLINE: 009228b0 ?allocate@?$HeapAllocator@VSharedWString@@@@QAEPAVSharedWString@@I@Z
// INLINE: 00922960 ?allocate@?$HeapAllocator@UBuyWeapon@sr@@@@QAEPAUBuyWeapon@sr@@I@Z
// INLINE: 00922d10 ??_GBuyWeapon@sr@@QAEPAXI@Z
// INLINE: 00922d40 ??_GBuyAbility@sr@@QAEPAXI@Z
// INLINE: 00922dc0 ??$_Uninit_copy@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@PAPAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@YAPAPAVHUDBitmap@sr@@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVHUDBitmap@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00923d00 ?_Buy@?$vector@V?$vector@UResourceId@@V?$HeapAllocator@UResourceId@@@@@std@@V?$HeapAllocator@V?$vector@UResourceId@@V?$HeapAllocator@UResourceId@@@@@std@@@@@std@@IAE_NI@Z
// INLINE: 00923d50 ?_Buy@?$vector@UBuyWeapon@sr@@V?$HeapAllocator@UBuyWeapon@sr@@@@@std@@IAE_NI@Z
// INLINE: 00923df0 ?_Buy@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$HeapAllocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@@@std@@IAE_NI@Z
// INLINE: 00923e40 ?_Buy@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@IAE_NI@Z
// INLINE: 00923ef0 ??$_Copy_opt@PAV?$ObjectHandle@VsrPlayer@sr@@@@PAV1@Urandom_access_iterator_tag@std@@@std@@YAPAV?$ObjectHandle@VsrPlayer@sr@@@@PAV1@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00923f80 ??$_Fill@PAPAVHUDBitmap@sr@@PAV12@@std@@YAXPAPAVHUDBitmap@sr@@0ABQAV12@@Z
// INLINE: 00923fd0 ??4BuyWeapon@sr@@QAEAAU01@ABU01@@Z
// INLINE: 00924170 ?destroy@?$HeapAllocator@VSharedWString@@@@QAEXPAVSharedWString@@@Z
// INLINE: 00924240 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@PAPAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@stdext@@YAPAPAVHUDBitmap@sr@@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVHUDBitmap@sr@@@@@Z
// INLINE: 009242f0 ??$_Uninit_copy@V?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@PAVSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@YAPAVSharedWString@@V?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@0@0PAV1@AAV?$HeapAllocator@VSharedWString@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 009245c0 ?_Tidy@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@IAEXXZ
// INLINE: 009245f0 ?erase@?$vector@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@std@@QAE?AV?$_Vector_iterator@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@2@V32@0@Z
// INLINE: 00924640 ??$unchecked_copy@PAV?$ObjectHandle@VsrPlayer@sr@@@@PAV1@@stdext@@YAPAV?$ObjectHandle@VsrPlayer@sr@@@@PAV1@00@Z
// INLINE: 009246a0 ??$_Ucopy@V?$_Vector_const_iterator@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@std@@@?$vector@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@std@@IAEPAUBuyArea@sr@@V?$_Vector_const_iterator@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@1@0PAU23@@Z
// INLINE: 009246d0 ??$fill@PAPAVHUDBitmap@sr@@PAV12@@std@@YAXPAPAVHUDBitmap@sr@@0ABQAV12@@Z
// INLINE: 009247d0 ??$_Destroy_range@UBuyWeapon@sr@@V?$HeapAllocator@UBuyWeapon@sr@@@@@std@@YAXPAUBuyWeapon@sr@@0AAV?$HeapAllocator@UBuyWeapon@sr@@@@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 00924860 ??$_Destroy_range@UBuyAbility@sr@@V?$HeapAllocator@UBuyAbility@sr@@@@@std@@YAXPAUBuyAbility@sr@@0AAV?$HeapAllocator@UBuyAbility@sr@@@@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 009248f0 ??$_Destroy_range@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@YAXPAVSharedWString@@0AAV?$HeapAllocator@VSharedWString@@@@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 00924990 ??$unchecked_uninitialized_copy@PAUBuyAbility@sr@@PAU12@V?$HeapAllocator@UBuyAbility@sr@@@@@stdext@@YAPAUBuyAbility@sr@@PAU12@00AAV?$HeapAllocator@UBuyAbility@sr@@@@@Z
// INLINE: 009249c0 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@PAVSharedWString@@V?$HeapAllocator@VSharedWString@@@@@stdext@@YAPAVSharedWString@@V?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@0PAV1@AAV?$HeapAllocator@VSharedWString@@@@@Z
// INLINE: 00924ba0 ??1?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@QAE@XZ
// INLINE: 00924bd0 ?erase@?$vector@V?$ObjectHandle@VsrPlayer@sr@@@@V?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@@std@@QAE?AV?$_Vector_iterator@V?$ObjectHandle@VsrPlayer@sr@@@@V?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@@2@V32@0@Z
// INLINE: 00924fd0 ??$_Destroy_range@UBuyAbility@sr@@V?$HeapAllocator@UBuyAbility@sr@@@@@std@@YAXPAUBuyAbility@sr@@0AAV?$HeapAllocator@UBuyAbility@sr@@@@@Z
// INLINE: 00925060 ??$_Destroy_range@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@YAXPAVSharedWString@@0AAV?$HeapAllocator@VSharedWString@@@@@Z
// INLINE: 00925720 ?_Tidy@?$vector@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@std@@IAEXXZ
// INLINE: 00925750 ?clear@?$vector@V?$ObjectHandle@VsrPlayer@sr@@@@V?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@@std@@QAEXXZ
// INLINE: 009258b0 ?_Destroy@?$vector@UBuyWeapon@sr@@V?$HeapAllocator@UBuyWeapon@sr@@@@@std@@IAEXPAUBuyWeapon@sr@@0@Z
// INLINE: 009258e0 ?_Destroy@?$vector@UBuyAbility@sr@@V?$HeapAllocator@UBuyAbility@sr@@@@@std@@IAEXPAUBuyAbility@sr@@0@Z
// INLINE: 00925930 ??$_Umove@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@IAEPAPAVHUDBitmap@sr@@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@1@0PAPAV23@@Z
// INLINE: 00925a70 ?_Tidy@?$vector@UBuyWeapon@sr@@V?$HeapAllocator@UBuyWeapon@sr@@@@@std@@IAEXXZ
// INLINE: 00925ac0 ?_Tidy@?$vector@UBuyAbility@sr@@V?$HeapAllocator@UBuyAbility@sr@@@@@std@@IAEXXZ
// INLINE: 00925b10 ?_Tidy@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@IAEXXZ
// INLINE: 00925e20 ??$_Ucopy@V?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@IAEPAVSharedWString@@V?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@1@0PAV2@@Z
// INLINE: 00925ec0 ??1?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAE@XZ
// INLINE: 00928a60 ??1?$WalkableList@VSharedWString@@@sr@@QAE@XZ
// INSTANTIATE: template void std::vector<sr::BuyWeapon, HeapAllocator<sr::BuyWeapon> >::push_back(const sr::BuyWeapon& value);
// INSTANTIATE: template void std::vector<sr::BuyAbility, HeapAllocator<sr::BuyAbility> >::push_back(const sr::BuyAbility& value);
// INSTANTIATE: template class std::vector<SharedWString, HeapAllocator<SharedWString> >;
// INLINE: 0091e720 ?push_back@?$WalkableList@PAVHUDBitmap@sr@@@sr@@QAEXABQAVHUDBitmap@2@@Z
// INLINE: 0091ed20 ?_Xlen@?$vector@UBuyAbility@sr@@V?$HeapAllocator@UBuyAbility@sr@@@@@std@@KAXXZ
// INLINE: 0091f7d0 ?allocate@?$HeapAllocator@UBuyAbility@sr@@@@QAEPAUBuyAbility@sr@@IPBX@Z
// INLINE: 00922ac0 ??0BuyWeapon@sr@@QAE@ABU01@@Z
// INLINE: 00922b40 ??0BuyAbility@sr@@QAE@ABU01@@Z
// INLINE: 009240a0 ??4BuyAbility@sr@@QAEAAU01@ABU01@@Z
// INLINE: 00924270 ??$_Uninit_copy@PAUBuyWeapon@sr@@PAU12@V?$HeapAllocator@UBuyWeapon@sr@@@@@std@@YAPAUBuyWeapon@sr@@PAU12@00AAV?$HeapAllocator@UBuyWeapon@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 009242b0 ??$_Uninit_copy@PAUBuyAbility@sr@@PAU12@V?$HeapAllocator@UBuyAbility@sr@@@@@std@@YAPAUBuyAbility@sr@@PAU12@00AAV?$HeapAllocator@UBuyAbility@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00924720 ??$_Uninit_fill_n@PAUBuyWeapon@sr@@IU12@V?$HeapAllocator@UBuyWeapon@sr@@@@@std@@YAXPAUBuyWeapon@sr@@IABU12@AAV?$HeapAllocator@UBuyWeapon@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00924750 ??$_Uninit_fill_n@PAUBuyAbility@sr@@IU12@V?$HeapAllocator@UBuyAbility@sr@@@@@std@@YAXPAUBuyAbility@sr@@IABU12@AAV?$HeapAllocator@UBuyAbility@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00924780 ??$_Uninit_fill_n@PAVSharedWString@@IV1@V?$HeapAllocator@VSharedWString@@@@@std@@YAXPAVSharedWString@@IABV1@AAV?$HeapAllocator@VSharedWString@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00924f70 ??$fill@PAUBuyWeapon@sr@@U12@@std@@YAXPAUBuyWeapon@sr@@0ABU12@@Z
// INLINE: 00924fa0 ??$_Unchecked_move_backward@PAUBuyWeapon@sr@@PAU12@@stdext@@YAPAUBuyWeapon@sr@@PAU12@00@Z
// INLINE: 00925000 ??$fill@PAUBuyAbility@sr@@U12@@std@@YAXPAUBuyAbility@sr@@0ABU12@@Z
// INLINE: 00925030 ??$_Unchecked_move_backward@PAUBuyAbility@sr@@PAU12@@stdext@@YAPAUBuyAbility@sr@@PAU12@00@Z
// INLINE: 009257f0 ?_Ufill@?$vector@UBuyWeapon@sr@@V?$HeapAllocator@UBuyWeapon@sr@@@@@std@@IAEPAUBuyWeapon@sr@@PAU34@IABU34@@Z
// INLINE: 00925830 ?_Ufill@?$vector@UBuyAbility@sr@@V?$HeapAllocator@UBuyAbility@sr@@@@@std@@IAEPAUBuyAbility@sr@@PAU34@IABU34@@Z
// INLINE: 00925870 ?_Ufill@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@IAEPAVSharedWString@@PAV3@IABV3@@Z
// INLINE: 00925910 ?_Destroy@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@IAEXPAVSharedWString@@0@Z
// INLINE: 00925dc0 ??$_Umove@PAUBuyWeapon@sr@@@?$vector@UBuyWeapon@sr@@V?$HeapAllocator@UBuyWeapon@sr@@@@@std@@IAEPAUBuyWeapon@sr@@PAU23@00@Z
// INLINE: 00925df0 ??$_Umove@PAUBuyAbility@sr@@@?$vector@UBuyAbility@sr@@V?$HeapAllocator@UBuyAbility@sr@@@@@std@@IAEPAUBuyAbility@sr@@PAU23@00@Z
// INLINE: 00925f60 ?_Insert_n@?$vector@UBuyWeapon@sr@@V?$HeapAllocator@UBuyWeapon@sr@@@@@std@@IAEXV?$_Vector_iterator@UBuyWeapon@sr@@V?$HeapAllocator@UBuyWeapon@sr@@@@@2@IABUBuyWeapon@sr@@@Z
// INLINE: 00926260 ?_Insert_n@?$vector@UBuyAbility@sr@@V?$HeapAllocator@UBuyAbility@sr@@@@@std@@IAEXV?$_Vector_iterator@UBuyAbility@sr@@V?$HeapAllocator@UBuyAbility@sr@@@@@2@IABUBuyAbility@sr@@@Z
// INLINE: 00926590 ?_Insert_n@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@IAEXV?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@2@IABVSharedWString@@@Z
// INLINE: 00928b20 ?insert@?$vector@UBuyWeapon@sr@@V?$HeapAllocator@UBuyWeapon@sr@@@@@std@@QAE?AV?$_Vector_iterator@UBuyWeapon@sr@@V?$HeapAllocator@UBuyWeapon@sr@@@@@2@V32@ABUBuyWeapon@sr@@@Z
// INLINE: 00928b90 ?insert@?$vector@UBuyAbility@sr@@V?$HeapAllocator@UBuyAbility@sr@@@@@std@@QAE?AV?$_Vector_iterator@UBuyAbility@sr@@V?$HeapAllocator@UBuyAbility@sr@@@@@2@V32@ABUBuyAbility@sr@@@Z
// INLINE: 009313f0 ?push_back@?$vector@UBuyWeapon@sr@@V?$HeapAllocator@UBuyWeapon@sr@@@@@std@@QAEXABUBuyWeapon@sr@@@Z
// INLINE: 00931480 ?push_back@?$vector@UBuyAbility@sr@@V?$HeapAllocator@UBuyAbility@sr@@@@@std@@QAEXABUBuyAbility@sr@@@Z
// INLINE: 00931520 ?push_back@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAEXABVSharedWString@@@Z
// INLINE: 009250b0 ??$_Uninit_move@PAUBuyWeapon@sr@@PAU12@V?$HeapAllocator@UBuyWeapon@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAUBuyWeapon@sr@@PAU12@00AAV?$HeapAllocator@UBuyWeapon@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0091de60 ??1?$WalkableList@PAVHUDBitmap@sr@@@sr@@QAE@XZ
// INLINE: 009256d0 ??1?$WalkableList@UBuyArea@sr@@@sr@@QAE@XZ
// INLINE: 00928a00 ??1?$WalkableList@UBuyWeapon@sr@@@sr@@QAE@XZ
// INLINE: 00928a30 ??1?$WalkableList@UBuyAbility@sr@@@sr@@QAE@XZ
