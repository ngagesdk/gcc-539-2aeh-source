// Note in 98r2 the changes doing template parameter sanity checking went in
// after the branch, and it's too late to get 'em at this stage.
struct test_box
    {
     void print(void);
    };

void test<class BOX> (test_box *);   // ERROR - illegal code

class test_square
    {
      friend void test<class BOX> (test_box *); // ERROR - does not match// XFAIL - *-*-*
    }



template <class BOX> void test(BOX *the_box)  // ERROR - semicolon missing
    {
    the_box->print();
    };

template void test<> (test_box *);     // gets bogus error - test is declared XFAIL *-*-*

