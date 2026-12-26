#include <stdio.h>
#include <stdlib.h>
#include <string.h>

using namespace std;

class CToken {
	private:
		int size;
		char *text;
	public:
		CToken() {
			size = 0;
			text = NULL;
		}
		CToken(const char *src) {
			size = sizeof(src);
			text = new *char[size];
			sprintf(text, "%s\0", src);
		}
};

