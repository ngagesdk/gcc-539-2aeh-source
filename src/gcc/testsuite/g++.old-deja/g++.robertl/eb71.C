// Build don't link: 
// Note this used to have `unsigned int' instead of __SIZE_TYPE__, which made
// it fail on any host where the size type happened to not be the same as that,
// including the alpha, powerpc, and rs6000.

typedef __SIZE_TYPE__ size_t;

class   A {

public:
  void          operator delete(void*, size_t);
  void*         operator new(size_t);
};

class   B   : public A  {
friend class   D;

  B();
  unsigned      counter;
};

class   D {

  int                   ins( B*&);
};                    //WARNING - only private members

int
D::ins( B*& tempN)
{
  unsigned i;

  if (i == 10) {
  }
  else {
  }

  tempN = new B();
  tempN->counter = 20;

  return 0;
}
