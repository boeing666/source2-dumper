#pragma once

class CDOTA_DarkCarnival_FunhouseEventNPC_SouvenirDealer : public CDOTA_DarkCarnival_FunhouseEventNPC /*0x0*/  // sizeof 0x1B48, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    int32 m_nAugmentLevel; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
    CUtlHashtable< PlayerID_t, AbilityID_t > m_mapEldritchAffixIDs; // offset 0x1B28, size 0x20, align 8
};
