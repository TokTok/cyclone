#include <cyc_include.h>
 struct Cyc_Iter_Iter{void*env;const struct _CycFn*next;};
# 22 "cyclone/library/std/iter.cyc"
intptr_t Cyc_Iter_next(struct Cyc_Iter_Iter iter,void*dest){struct Cyc_Iter_Iter _T0;void*_T1;struct Cyc_Iter_Iter _T2;intptr_t _T3;void(*_T4)(void);void*(*_T5)(const struct _CycFn*self,void*,void*);void*_T6;long _T7;const struct _CycFn*_T8;void*_T9;_T0= iter;_T1= _T0.env;_T9= (void*)_T1;_T2= iter;_T8= _T2.next;{void*env=_T9;const struct _CycFn*f=_T8;{const struct _CycFn*_TA=f;_T4= _TA->call;_T5= (void*(*)(const struct _CycFn*self,void*,void*))_T4;_T6= _T5(_TA,env,dest);_T7= (long)_T6;_T3= (intptr_t)_T7;}
# 24
return _T3;}}
