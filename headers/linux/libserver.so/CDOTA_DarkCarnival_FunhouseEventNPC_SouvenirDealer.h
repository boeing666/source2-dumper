#pragma once

class CDOTA_DarkCarnival_FunhouseEventNPC_SouvenirDealer : public CDOTA_DarkCarnival_FunhouseEventNPC /*0x0*/  // sizeof 0x1E20, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1DFC]; // offset 0x0
    int32 m_nAugmentLevel; // offset 0x1DFC, size 0x4, align 4
    CUtlHashtable< PlayerID_t, AbilityID_t > m_mapEldritchAffixIDs; // offset 0x1E00, size 0x20, align 8
};
