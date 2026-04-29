#include "MyVector.h"

// constructor
MyVector::MyVector (size_t capacity) {
  mCapacity = capacity;
  mSize = 0;
  mpData = new int[mCapacity];
}

// copy constructor
MyVector::MyVector (const MyVector& other) {
  mCapacity = other.mCapacity;
  mSize = other.mSize;
  mpData = new int[mCapacity];

  for (size_t i = 0; i < mSize; i++) {
    mpData[i] = other.mpData[i];
  }
}

// destructor
MyVector::~MyVector () {
  delete[] mpData;
}

// capacity
size_t MyVector::capacity () const {
  return mCapacity;
}

// size
size_t MyVector::size () const {
  return mSize;
}

// reserve (private)
void MyVector::reserve (size_t newCapacity) {
  if (newCapacity > mCapacity) {
    int* pNewData = new int[newCapacity];

    for (size_t i = 0; i < mSize; i++) {
      pNewData[i] = mpData[i];
    }

    mpData = pNewData;
    delete[] pNewData;
    mCapacity = newCapacity;
  }
}

// expand (private)
void MyVector::expand () {
  reserve (mCapacity + EXPAND_AMOUNT);
}

// push_back
void MyVector::push_back (int value) {
  if (mSize == mCapacity) {
    expand ();
  }

  mpData[mSize] = value;
  mSize++;
}

// at
int& MyVector::at (size_t index) {
  return mpData[index];
}

// clear
void MyVector::clear () {
  mSize = 0;
}

// assignment operator
MyVector& MyVector::operator=(const MyVector& rcVector) {
  if (this != &rcVector) {
    delete[] mpData;

    mCapacity = rcVector.mCapacity;
    mSize = rcVector.mSize;
    mpData = new int[mCapacity];

    for (size_t i = 0; i < mSize; i++) {
      mpData[i] = rcVector.mpData[i];
    }
  }

  return *this;
}