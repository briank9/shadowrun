// The two screens of Games for Windows - LIVE about another player, which only the orders of the menus open. They are not in LiveApi.h
// because two more names there change registers in NotificationManager.cpp.
#pragma once

extern "C"
{
unsigned long __stdcall XShowPlayerReviewUI(unsigned long user, unsigned __int64 other);    // 5214
unsigned long __stdcall XShowGamerCardUI(unsigned long user, unsigned __int64 other);       // 5252
}
