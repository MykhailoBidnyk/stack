#include <iostream>
#include "stack.h"

int main() {
	Stack st;
	st.pop();
	for (int i = 0; i < 20; i++) {
		st.push(i);
	}
	Stack st2;
	Stack st3;
	st2 = st3 = st;
	st2 = st2;
	st2.show();
	st2.pop();
	st2.show();
	st2.multiPop(10);
	st2.show();
	st2.multiPop(30);
	st2.show();
	
}