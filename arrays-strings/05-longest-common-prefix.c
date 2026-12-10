#include <stdlib.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize)
{
    if (strs == NULL || strsSize <= 0 || strs[0] == NULL) {
        return NULL;
    }

    size_t prefixLength = strlen(strs[0]);
    for (int i = 1; i < strsSize; ++i) {
        if (strs[i] == NULL) {
            prefixLength = 0;
            break;
        }
        size_t j = 0;
        while (j < prefixLength && strs[i][j] != '\0' &&
               strs[i][j] == strs[0][j]) {
            ++j;
        }
        prefixLength = j;
    }

    char* prefix = malloc(prefixLength + 1);
    if (prefix == NULL) {
        return NULL;
    }
    memcpy(prefix, strs[0], prefixLength);
    prefix[prefixLength] = '\0';
    return prefix;
}
