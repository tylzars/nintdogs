#include "animation_lookup.h"
#include "linked_list_add_remove_and_walk.h"
#include "code_02073dc4.h"
#include "render_object_resources_2.h"
#include "texture_pattern_anim_lookup.h"

static inline const NNSG3dResDictTreeNode *FindDictTreeLeaf_inline(const NNSG3dResDictTreeNode *base,
                                                                   const NNSG3dResDictTreeNode *prev, const u32 *name) {
    const NNSG3dResDictTreeNode *node;

    node = base + prev->mIdxLeft;
    while (prev->mRefBit > node->mRefBit) {
        prev = node;
        node = base + (&node->mIdxLeft)[(name[node->mRefBit >> 5] >> (node->mRefBit & 0x1f)) & 1];
    }
    return node;
}

// Dictionaries of 16 or more entries are searched through their tree.
void *NNS_G3dGetResDataByName(const void *dict, const u32 *name) {
    const NNSG3dResDict *resDict;
    const NNSG3dResDictEntryHeader *dictEntries;
    const NNSG3dResDictTreeNode *base;
    const NNSG3dResDictTreeNode *prev;
    const NNSG3dResDictTreeNode *node;
    const u32 *entryName;
    u32 entryIndex;
    u32 nameWord0;
    u32 nameWord1;
    u32 nameWord2;
    u32 nameWord3;

    resDict = dict;
    if (resDict->mNumEntry < NAME_TABLE_SCAN_BELOW_COUNT) {
        nameWord0 = name[0];
        nameWord1 = name[1];
        nameWord2 = name[2];
        nameWord3 = name[3];
        for (entryIndex = 0; entryIndex < resDict->mNumEntry; entryIndex++) {
            dictEntries = OFFSET_PTR(const NNSG3dResDictEntryHeader, resDict, resDict->mOfsEntry);
            entryName = DICT_ENTRY_NAME(dictEntries, entryIndex);
            if (entryName[0] == nameWord0 && entryName[1] == nameWord1 && entryName[2] == nameWord2 &&
                entryName[3] == nameWord3) {
                dictEntries = OFFSET_PTR(const NNSG3dResDictEntryHeader, resDict, resDict->mOfsEntry);
                return (dictEntries->mData + dictEntries->mSizeUnit * entryIndex);
            }
        }
    } else {
        base = resDict->mNode;
        prev = base;
        if (prev->mIdxLeft != 0) {
            node = FindDictTreeLeaf_inline(base, prev, name);
            dictEntries = OFFSET_PTR(const NNSG3dResDictEntryHeader, resDict, resDict->mOfsEntry);
            entryName = DICT_ENTRY_NAME(dictEntries, node->mIdxEntry);
            if (entryName[0] == name[0] && entryName[1] == name[1] && entryName[2] == name[2] &&
                entryName[3] == name[3]) {
                dictEntries = OFFSET_PTR(const NNSG3dResDictEntryHeader, resDict, resDict->mOfsEntry);
                return (dictEntries->mData + dictEntries->mSizeUnit * node->mIdxEntry);
            }
        }
    }
    return 0;
}

// Dictionaries of 16 or more entries are searched through their tree.
int NNS_G3dGetResDictIdxByName(const void *dict, const void *name) {
    const NNSG3dResDict *resDict;
    const NNSG3dResDictEntryHeader *dictEntries;
    const NNSG3dResDictTreeNode *base;
    const NNSG3dResDictTreeNode *prev;
    const NNSG3dResDictTreeNode *node;
    const u32 *nameWords;
    const u32 *entryName;
    u32 entryIndex;
    u32 nameWord0;
    u32 nameWord1;
    u32 nameWord2;
    u32 nameWord3;

    nameWords = name;

    resDict = dict;
    if (resDict->mNumEntry < NAME_TABLE_SCAN_BELOW_COUNT) {
        nameWord0 = nameWords[0];
        nameWord1 = nameWords[1];
        nameWord2 = nameWords[2];
        nameWord3 = nameWords[3];
        for (entryIndex = 0; entryIndex < resDict->mNumEntry; entryIndex++) {
            dictEntries = OFFSET_PTR(const NNSG3dResDictEntryHeader, resDict, resDict->mOfsEntry);
            entryName = DICT_ENTRY_NAME(dictEntries, entryIndex);
            if (entryName[0] == nameWord0 && entryName[1] == nameWord1 && entryName[2] == nameWord2 &&
                entryName[3] == nameWord3) {
                return entryIndex;
            }
        }
    } else {
        base = resDict->mNode;
        prev = base;
        if (prev->mIdxLeft != 0) {
            node = FindDictTreeLeaf_inline(base, prev, nameWords);
            dictEntries = OFFSET_PTR(const NNSG3dResDictEntryHeader, resDict, resDict->mOfsEntry);
            entryName = DICT_ENTRY_NAME(dictEntries, node->mIdxEntry);
            if (entryName[0] == nameWords[0] && entryName[1] == nameWords[1] && entryName[2] == nameWords[2] &&
                entryName[3] == nameWords[3]) {
                return node->mIdxEntry;
            }
        }
    }
    return -1;
}
