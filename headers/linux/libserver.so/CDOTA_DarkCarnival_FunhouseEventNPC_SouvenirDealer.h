#pragma once

class CDOTA_DarkCarnival_FunhouseEventNPC_SouvenirDealer : public CDOTA_DarkCarnival_FunhouseEventNPC /*0x0*/  // sizeof 0x1E28, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1E00]; // offset 0x0
    int32 m_nAugmentLevel; // offset 0x1E00, size 0x4, align 4
    char _pad_1E04[0x4]; // offset 0x1E04
    CUtlHashtable< PlayerID_t, AbilityID_t > m_mapEldritchAffixIDs; // offset 0x1E08, size 0x20, align 8
};
