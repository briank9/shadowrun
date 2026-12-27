// The tables of numbers about the players that LIVE keeps, as xlive.dll hands them out. The names of the members are ours.
#pragma once

#include "LiveApi.h"

// The columns of a table that somebody wants to read.
struct LiveStatisticsRequest
{
    enum { kMaxColumns = 64 };

    unsigned long  m_table;                                            // +0x00
    unsigned long  m_numColumns;                                       // +0x04
    unsigned short m_columns[kMaxColumns];                             // +0x08
};

// A number of any type.
struct LiveValue
{
    enum { kInt64 = 2, kDouble = 3 };

    unsigned char m_type;                                              // +0x00
    union
    {
        __int64 m_int64;
        double  m_double;
    };                                                                 // +0x08
};

struct LiveStatisticsColumn
{
    unsigned short m_id;                                               // +0x00
    LiveValue      m_value;                                            // +0x08
};

struct LiveStatisticsRow
{
    unsigned __int64      m_user;                                      // +0x00
    unsigned long         m_rank;                                      // +0x08
    __int64               m_rating;                                    // +0x10
    char                  m_name[16];                                  // +0x18
    unsigned long         m_numColumns;                                // +0x28
    LiveStatisticsColumn* m_columns;                                   // +0x2c
};

struct LiveStatisticsTable
{
    unsigned long      m_id;                                           // +0x00
    unsigned long      m_numRowsAtLive;                                // +0x04
    unsigned long      m_numRows;                                      // +0x08
    LiveStatisticsRow* m_rows;                                         // +0x0c
};

struct LiveStatistics
{
    unsigned long        m_numTables;                                  // +0x00
    LiveStatisticsTable* m_tables;                                     // +0x04
};

extern "C"
{
unsigned long __stdcall XUserReadStats(unsigned long title, unsigned long numUsers, const unsigned __int64* users, unsigned long numRequests,
                                       const LiveStatisticsRequest* requests, unsigned long* size, LiveStatistics* statistics,
                                       LiveRequest* request);                              // 5281
}
