#ifndef SRC_HPP
#define SRC_HPP

/**
 * @brief split STRing by TOKen: split string str using delim as delimiter
 * @param str source string (or nullptr to continue previous tokenization)
 * @param delim delimiter string where each character is treated as a delimiter
 * @return pointer to the next token, or nullptr if no more tokens
 */
char *strtok(char * __restrict str, const char * __restrict delim) {
    // Static variable to remember position in string across calls
    static char *saved_position = nullptr;

    // If str is provided, start with new string
    if (str != nullptr) {
        saved_position = str;
    }

    // If no string to process, return nullptr
    if (saved_position == nullptr || *saved_position == '\0') {
        return nullptr;
    }

    // Skip leading delimiters
    while (*saved_position != '\0') {
        bool is_delim = false;
        for (const char *d = delim; *d != '\0'; d++) {
            if (*saved_position == *d) {
                is_delim = true;
                break;
            }
        }
        if (!is_delim) {
            break;
        }
        saved_position++;
    }

    // If we reached end of string, no more tokens
    if (*saved_position == '\0') {
        return nullptr;
    }

    // Start of the token
    char *token_start = saved_position;

    // Find the end of the token (next delimiter or end of string)
    while (*saved_position != '\0') {
        bool is_delim = false;
        for (const char *d = delim; *d != '\0'; d++) {
            if (*saved_position == *d) {
                is_delim = true;
                break;
            }
        }
        if (is_delim) {
            // Replace delimiter with null terminator
            *saved_position = '\0';
            saved_position++;
            break;
        }
        saved_position++;
    }

    return token_start;
}

#endif // SRC_HPP
