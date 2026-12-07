#pragma once

class SmartArray
{ 
	public:
		SmartArray(size_t = 8);
		SmartArray(const SmartArray&); // & is very important
		SmartArray(SmartArray&&) noexcept ; // полностью забрать весь массив - конструктор перемещения
		~SmartArray();
		SmartArray& operator=(const SmartArray&);
		SmartArray& operator=(SmartArray&&);
		size_t get_size() const;
		size_t get_capacity() const;
		bool isEmpty() const;
		int& operator[](size_t index);
		const int& operator[](size_t index) const;
		int& at(size_t index);
		const int& at(size_t index) const;
		int& front();
		const int& front() const;
		int& back();
		const int& back() const;
		void push_back(int value);
		void pop_back();
		void clear();
		void insert(size_t index, int value);
	private:
		size_t size;
		size_t capacity;
		int* ptr;
		static int counter; 
		void reallocate(size_t new_capacity);
};

