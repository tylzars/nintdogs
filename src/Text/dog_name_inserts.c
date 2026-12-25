#include "Text/dog_name_inserts.h"
#include "Text/message_tags_and_metrics.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "font_canvas_glyph_draw.h"

u16 *DrawTaggedTextProportional(struct TagResult *result, struct Font *font, struct TextCanvas *canvas,
                                struct TextAnchor alignX, struct TextAnchor alignY, s32 charSpacing, s32 lineSpacing,
                                u16 *text, s32 baseColor, u16 *(*getTagText)(s32, s32)) {
    return DrawTaggedText(result, font, canvas, alignX, alignY, charSpacing, lineSpacing, text, baseColor, getTagText,
                          0);
}

u16 *DrawTaggedTextWrapper(struct TagResult *result, struct Font *font, struct TextCanvas *canvas,
                           struct TextAnchor alignX, struct TextAnchor alignY, s32 charSpacing, s32 lineSpacing,
                           u16 *text, s32 baseColor, u16 *(*getTagText)(s32, s32), s32 fixedWidth) {
    return DrawTaggedText(result, font, canvas, alignX, alignY, charSpacing, lineSpacing, text, baseColor, getTagText,
                          fixedWidth);
}

// Returns the breed's name from the message data
u16 *GetBreedName(s32 breed) {
    struct MessageFile *messages;

    messages = gMessageFiles->mMessages[0];
    return (u16 *) (messages->mTextData +
                    messages->mTextOffsets[FindMessageIndex(messages, breed + 0x514, NULL) & 0xffff]);
}

// Returns the word for a dog's sex in the given form
u16 *GetDogSexWord(s32 sex, u32 form) {
    s32 sexIndex;
    s32 variant;
    struct MessageFile *messages;

    sexIndex = 0;
    variant = 0;
    if (sex != 0 && sex == 1) {
        sexIndex = 1;
    }
    if (form <= 2) {
        variant = form;
    }
    messages = gMessageFiles->mMessages[0];
    return (u16 *) (messages->mTextData +
                    messages->mTextOffsets[FindMessageIndex(messages, sexIndex + 0x546, variant) & 0xffff]);
}

// TRUE when the text starts with a space and holds only spaces
BOOL IsOnlySpaces(u16 *text) {
    BOOL blank;
    s32 code;

    code = *text;
    blank = FALSE;
    if (code == ' ' || code == 0x3000) {
        blank = TRUE;
        while (code != 0) {
            if (code != ' ' && code != 0x3000) {
                blank = FALSE;
                break;
            }
            code = *++text;
        }
    }
    return blank;
}
