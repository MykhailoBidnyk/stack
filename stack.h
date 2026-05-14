class Stack {
	private:
		int m_size;
		int* m_ptr;
		void ChangeSize(int changeSize);
	public:
		Stack();
		Stack(const Stack &other);
		Stack& operator = (const Stack& other);
		~Stack();
		void push(int elem);
		int pop();
		bool isEmpty();
		void multiPop(int N);
		void show();
};
