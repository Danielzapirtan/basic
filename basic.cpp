#include <stdio.h>
#include <stdlib.h>
#include <string.h>

using namespace std;

const int TOKEN_MAX_LEN = 80;

class CToken {
	private:
		int size;
		char text[TOKEN_MAX_LEN];
	public:
		CToken() {
			size = 0;
			text = NULL;
		}
		CToken(const char *src) {
			size = sizeof(src);
			if (size > TOKEN_MAX_LEN) {
				size = TOKEN_MAX_LEN;
				src[TOKEN_MAX_LEN] = '\0';
			}
			sprintf(text, "%s\0", src);
		}
};

