#include "cell_data_unpack.h"
#include "linked_list_add_remove_and_walk.h"

NNSG2dCellOAMAttrData *GetPtrOamArrayHead_(NNSG2dCellDataBank *bank) {
    if (bank->mCellBankAttr & CELL_BANK_ATTR_HAS_BOUNDS) {
        return OFFSET_PTR(NNSG2dCellOAMAttrData, bank->mPCellDataArrayHead,
                          bank->mNumCells * sizeof(NNSG2dCellDataWithBR));
    }
    return OFFSET_PTR(NNSG2dCellOAMAttrData, bank->mPCellDataArrayHead, bank->mNumCells * CELL_SIZE_WITHOUT_BOUNDS);
}

NNSG2dCellDataWithBR *NNS_G2dGetCellDataByIdx(NNSG2dCellDataBank *bank, u32 idx) {
    if (idx >= bank->mNumCells) {
        return NULL;
    }
    if (bank->mCellBankAttr & CELL_BANK_ATTR_HAS_BOUNDS) {
        return (NNSG2dCellDataWithBR *) bank->mPCellDataArrayHead + idx;
    }
    return (NNSG2dCellDataWithBR *) (bank->mPCellDataArrayHead + idx * CELL_SIZE_WITHOUT_BOUNDS);
}

void NNS_G2dUnpackNCE(NNSG2dCellDataBank *bank) {
    NNSG2dCellOAMAttrData *oamHead;
    NNSG2dCellDataWithBR *cell;
    NNSG2dVramTransferData *transfer;
    u16 cellIndex;

    bank->mPCellDataArrayHead += (u32) bank;
    oamHead = GetPtrOamArrayHead_(bank);
    for (cellIndex = 0; cellIndex < bank->mNumCells; cellIndex++) {
        cell = NNS_G2dGetCellDataByIdx(bank, cellIndex);
        cell->mPOamAttrArray = OFFSET_PTR(NNSG2dCellOAMAttrData, cell->mPOamAttrArray, (u32) oamHead);
    }
    if (bank->mPVramTransferData != NULL) {
        bank->mPVramTransferData = OFFSET_PTR(NNSG2dVramTransferData, bank->mPVramTransferData, (u32) bank);
        transfer = bank->mPVramTransferData;
        transfer->mPCellTransferDataArray =
            OFFSET_PTR(NNSG2dCellVramTransferData, transfer->mPCellTransferDataArray, (u32) transfer);
        bank->mPVramTransferData = transfer;
    }
}
