#include <cyc_include.h>

# 101 "cyclone/library/std/core.h"
 struct _fat_ptr Cyc_Core_new_string(unsigned);
# 105
struct _fat_ptr Cyc_Core_rnew_string(struct _RegionHandle*,unsigned);
# 179
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc___cycFILE;
# 274 "cyclone/library/std/cycboot.h"
extern int Cyc_file_string_read(struct Cyc___cycFILE*,struct _fat_ptr,int,int);struct Cyc_Lexing_lexbuf{const struct _CycFn*refill_buff;void*refill_state;struct _fat_ptr lex_buffer;int lex_buffer_len;int lex_abs_pos;int lex_start_pos;int lex_curr_pos;int lex_last_pos;int lex_last_action;intptr_t lex_eof_reached;};struct Cyc_Lexing_function_lexbuf_state{const struct _CycFn*read_fun;void*read_fun_state;};
# 75 "cyclone/library/std/string.h"
extern struct _fat_ptr Cyc_zstrncpy(struct _fat_ptr,struct _fat_ptr,unsigned long);
# 107
extern struct _fat_ptr Cyc_strdup(struct _fat_ptr);char Cyc_Lexing_Error[6U]="Error";
# 73 "cyclone/library/std/lexing.cyc"
static char Cyc_Lexing_aux_buffer_v[1U]={'\000'};
static struct _fat_ptr Cyc_Lexing_aux_buffer={(void*)Cyc_Lexing_aux_buffer_v,(void*)Cyc_Lexing_aux_buffer_v,(void*)(Cyc_Lexing_aux_buffer_v + 1U)};
# 76
void Cyc_Lexing_lex_refill(struct Cyc_Lexing_lexbuf*lexbuf){struct _fat_ptr _T0;unsigned _T1;int _T2;struct Cyc_Lexing_lexbuf*_T3;void*_T4;struct Cyc_Lexing_function_lexbuf_state*_T5;void(*_T6)(void);int(*_T7)(const struct _CycFn*self,struct _fat_ptr,int,void*);struct _fat_ptr _T8;struct _fat_ptr _T9;unsigned _TA;unsigned _TB;int _TC;struct Cyc_Lexing_lexbuf*_TD;void*_TE;struct Cyc_Lexing_function_lexbuf_state*_TF;void*_T10;int _T11;struct Cyc_Lexing_lexbuf*_T12;struct Cyc_Lexing_lexbuf*_T13;int _T14;int _T15;struct Cyc_Lexing_lexbuf*_T16;int _T17;unsigned _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;int _T1B;struct _fat_ptr _T1C;struct Cyc_Lexing_lexbuf*_T1D;struct _fat_ptr _T1E;int _T1F;unsigned long _T20;struct Cyc_Lexing_lexbuf*_T21;struct Cyc_Lexing_lexbuf*_T22;struct Cyc_Lexing_lexbuf*_T23;struct Cyc_Lexing_lexbuf*_T24;int _T25;int _T26;struct Cyc_Lexing_lexbuf*_T27;struct Cyc_Lexing_lexbuf*_T28;int _T29;int _T2A;struct Cyc_Lexing_lexbuf*_T2B;struct Cyc_Lexing_lexbuf*_T2C;int _T2D;int _T2E;struct Cyc_Lexing_lexbuf*_T2F;struct Cyc_Lexing_lexbuf*_T30;int _T31;int _T32;struct Cyc_Lexing_lexbuf*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc_Lexing_lexbuf*_T36;struct _fat_ptr _T37;int _T38;struct _fat_ptr _T39;struct Cyc_Lexing_lexbuf*_T3A;int _T3B;int _T3C;int _T3D;unsigned long _T3E;struct Cyc_Lexing_lexbuf*_T3F;struct _fat_ptr _T40;struct Cyc_Lexing_lexbuf*_T41;int _T42;int _T43;int _T44;struct _fat_ptr _T45;struct _fat_ptr _T46;struct _fat_ptr _T47;int _T48;unsigned long _T49;struct Cyc_Lexing_lexbuf*_T4A;struct Cyc_Lexing_lexbuf*_T4B;int _T4C;int _T4D;struct Cyc_Lexing_lexbuf*_T4E;struct Cyc_Lexing_lexbuf*_T4F;int _T50;int _T51;struct Cyc_Lexing_lexbuf*_T52;struct Cyc_Lexing_lexbuf*_T53;int _T54;int _T55;struct Cyc_Lexing_lexbuf*_T56;struct Cyc_Lexing_lexbuf*_T57;int _T58;int _T59;_T0= Cyc_Lexing_aux_buffer;_T1= 
_get_fat_size(_T0,sizeof(char));if(_T1!=1U)goto _TL0;
Cyc_Lexing_aux_buffer= Cyc_Core_new_string(4097U);goto _TL1;_TL0: _TL1: _T3= lexbuf;_T4= _T3->refill_state;_T5= (struct Cyc_Lexing_function_lexbuf_state*)_T4;{const struct _CycFn*_T5A=_T5->read_fun;_T6= _T5A->call;_T7= (int(*)(const struct _CycFn*self,struct _fat_ptr,int,void*))_T6;_T8= Cyc_Lexing_aux_buffer;_T9= Cyc_Lexing_aux_buffer;_TA= 
_get_fat_size(_T9,sizeof(char));_TB= _TA - 1U;_TC= (int)_TB;_TD= lexbuf;_TE= _TD->refill_state;_TF= (struct Cyc_Lexing_function_lexbuf_state*)_TE;_T10= _TF->read_fun_state;_T2= _T7(_T5A,_T8,_TC,_T10);}{int read=_T2;
# 81
if(read <= 0)goto _TL2;_T11= read;goto _TL3;_TL2: _T12= lexbuf;_T12->lex_eof_reached= (intptr_t)1;_T11= 0;_TL3: {int n=_T11;_T13= lexbuf;_T14= _T13->lex_start_pos;_T15= n;
if(_T14 >= _T15)goto _TL4;_T16= lexbuf;{
int oldlen=_T16->lex_buffer_len;
int newlen=oldlen * 2;_T17= newlen + 1;_T18= (unsigned)_T17;{
# 86
struct _fat_ptr newbuf=Cyc_Core_new_string(_T18);_T19= newbuf;_T1A= 
_fat_ptr_decrease_size(_T19,sizeof(char),1U);_T1B= oldlen;_T1C= _fat_ptr_plus(_T1A,sizeof(char),_T1B);_T1D= lexbuf;_T1E= _T1D->lex_buffer;_T1F= oldlen;_T20= (unsigned long)_T1F;Cyc_zstrncpy(_T1C,_T1E,_T20);_T21= lexbuf;
_T21->lex_buffer= newbuf;_T22= lexbuf;
_T22->lex_buffer_len= newlen;_T23= lexbuf;_T24= lexbuf;_T25= _T24->lex_abs_pos;_T26= oldlen;
_T23->lex_abs_pos= _T25 - _T26;_T27= lexbuf;_T28= lexbuf;_T29= _T28->lex_curr_pos;_T2A= oldlen;
_T27->lex_curr_pos= _T29 + _T2A;_T2B= lexbuf;_T2C= lexbuf;_T2D= _T2C->lex_start_pos;_T2E= oldlen;
_T2B->lex_start_pos= _T2D + _T2E;_T2F= lexbuf;_T30= lexbuf;_T31= _T30->lex_last_pos;_T32= oldlen;
_T2F->lex_last_pos= _T31 + _T32;}}goto _TL5;_TL4: _TL5: _T33= lexbuf;_T34= _T33->lex_buffer;_T35= 
# 95
_fat_ptr_decrease_size(_T34,sizeof(char),1U);_T36= lexbuf;_T37= _T36->lex_buffer;_T38= n;_T39= 
_fat_ptr_plus(_T37,sizeof(char),_T38);_T3A= lexbuf;_T3B= _T3A->lex_buffer_len;_T3C= n;_T3D= _T3B - _T3C;_T3E= (unsigned long)_T3D;
# 95
Cyc_zstrncpy(_T35,_T39,_T3E);_T3F= lexbuf;_T40= _T3F->lex_buffer;_T41= lexbuf;_T42= _T41->lex_buffer_len;_T43= n;_T44= _T42 - _T43;_T45= 
# 98
_fat_ptr_plus(_T40,sizeof(char),_T44);_T46= _fat_ptr_decrease_size(_T45,sizeof(char),1U);_T47= Cyc_Lexing_aux_buffer;_T48= n;_T49= (unsigned long)_T48;Cyc_zstrncpy(_T46,_T47,_T49);_T4A= lexbuf;_T4B= lexbuf;_T4C= _T4B->lex_abs_pos;_T4D= n;
# 100
_T4A->lex_abs_pos= _T4C + _T4D;_T4E= lexbuf;_T4F= lexbuf;_T50= _T4F->lex_curr_pos;_T51= n;
_T4E->lex_curr_pos= _T50 - _T51;_T52= lexbuf;_T53= lexbuf;_T54= _T53->lex_start_pos;_T55= n;
_T52->lex_start_pos= _T54 - _T55;_T56= lexbuf;_T57= lexbuf;_T58= _T57->lex_last_pos;_T59= n;
_T56->lex_last_pos= _T58 - _T59;}}}void  __attribute__((weak )) Cyc_Lexing_lex_refill__entry(const struct _CycFn*self,void*a0){Cyc_Lexing_lex_refill((struct Cyc_Lexing_lexbuf*)a0);}const struct _CycFn Cyc_Lexing_lex_refill__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Lexing_lex_refill__entry,(void(*)(void))Cyc_Lexing_lex_refill};
# 106
struct Cyc_Lexing_lexbuf*Cyc_Lexing_from_function(const struct _CycFn*read_fun,void*read_fun_state){struct Cyc_Lexing_lexbuf*_T0;struct Cyc_Lexing_function_lexbuf_state*_T1;{struct Cyc_Lexing_lexbuf*_T2=_cycalloc(sizeof(struct Cyc_Lexing_lexbuf));
# 108
_T2->refill_buff= & Cyc_Lexing_lex_refill__fn;{struct Cyc_Lexing_function_lexbuf_state*_T3=_cycalloc(sizeof(struct Cyc_Lexing_function_lexbuf_state));
_T3->read_fun= read_fun;_T3->read_fun_state= read_fun_state;_T1= (struct Cyc_Lexing_function_lexbuf_state*)_T3;}_T2->refill_state= _T1;
({__typeof__(Cyc_Core_new_string(8193U))_T3=Cyc_Core_new_string(8193U);_T2->lex_buffer= _T3;});_T2->lex_buffer_len= 8192;_T2->lex_abs_pos= - 8192;_T2->lex_start_pos= 8192;
_T2->lex_curr_pos= 8192;_T2->lex_last_pos= 8192;_T2->lex_last_action= 0;_T2->lex_eof_reached= (intptr_t)0;_T0= (struct Cyc_Lexing_lexbuf*)_T2;}
# 108
return _T0;}
# 114
static int Cyc_Lexing_read_from_file(struct _fat_ptr aux,int n,struct Cyc___cycFILE*f){int _T0;_T0= Cyc_file_string_read(f,aux,0,n);return _T0;}static int Cyc_Lexing_read_from_file(struct _fat_ptr,int,struct Cyc___cycFILE*);static int Cyc_Lexing_read_from_file__entry(const struct _CycFn*self,struct _fat_ptr a0,int a1,void*a2){return Cyc_Lexing_read_from_file(a0,a1,(struct Cyc___cycFILE*)a2);}static const struct _CycFn Cyc_Lexing_read_from_file__fn={(void(*)(void))Cyc_Lexing_read_from_file__entry,(void(*)(void))Cyc_Lexing_read_from_file};
# 117
struct Cyc_Lexing_lexbuf*Cyc_Lexing_from_file(struct Cyc___cycFILE*f){const struct _CycFn*_T0;struct Cyc___cycFILE*_T1;void*_T2;struct Cyc_Lexing_lexbuf*_T3;_T0= & Cyc_Lexing_read_from_file__fn;_T1= f;_T2= (void*)_T1;_T3= 
Cyc_Lexing_from_function(_T0,_T2);return _T3;}
# 121
static void Cyc_Lexing_set_eof(struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;_T0= lbuf;_T0->lex_eof_reached= (intptr_t)1;}static void Cyc_Lexing_set_eof(struct Cyc_Lexing_lexbuf*);static void Cyc_Lexing_set_eof__entry(const struct _CycFn*self,void*a0){Cyc_Lexing_set_eof((struct Cyc_Lexing_lexbuf*)a0);}static const struct _CycFn Cyc_Lexing_set_eof__fn={(void(*)(void))Cyc_Lexing_set_eof__entry,(void(*)(void))Cyc_Lexing_set_eof};
# 123
struct Cyc_Lexing_lexbuf*Cyc_Lexing_from_string(struct _fat_ptr s){struct Cyc_Lexing_lexbuf*_T0;struct _fat_ptr _T1;unsigned _T2;{struct Cyc_Lexing_lexbuf*_T3=_cycalloc(sizeof(struct Cyc_Lexing_lexbuf));
_T3->refill_buff= & Cyc_Lexing_set_eof__fn;
_T3->refill_state= (void*)0;
({__typeof__(Cyc_strdup(s))_T4=Cyc_strdup(s);_T3->lex_buffer= _T4;});_T1= s;_T2= 
_get_fat_size(_T1,sizeof(char));_T3->lex_buffer_len= (int)_T2;_T3->lex_abs_pos= 0;_T3->lex_start_pos= 0;_T3->lex_curr_pos= 0;_T3->lex_last_pos= 0;_T3->lex_last_action= 0;_T3->lex_eof_reached= (intptr_t)1;_T0= (struct Cyc_Lexing_lexbuf*)_T3;}
# 124
return _T0;}
# 130
struct _fat_ptr Cyc_Lexing_rlexeme(struct _RegionHandle*r,struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;int _T1;struct Cyc_Lexing_lexbuf*_T2;int _T3;struct _RegionHandle*_T4;int _T5;unsigned _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_Lexing_lexbuf*_T9;struct _fat_ptr _TA;struct Cyc_Lexing_lexbuf*_TB;int _TC;struct _fat_ptr _TD;int _TE;unsigned long _TF;struct _fat_ptr _T10;int _T11;unsigned char*_T12;char*_T13;unsigned _T14;unsigned char*_T15;char*_T16;struct _fat_ptr _T17;_T0= lbuf;_T1= _T0->lex_curr_pos;_T2= lbuf;_T3= _T2->lex_start_pos;{
int len=_T1 - _T3;_T4= r;_T5= len + 1;_T6= (unsigned)_T5;{
struct _fat_ptr s=Cyc_Core_rnew_string(_T4,_T6);_T7= s;_T8= 
_fat_ptr_decrease_size(_T7,sizeof(char),1U);_T9= lbuf;_TA= _T9->lex_buffer;_TB= lbuf;_TC= _TB->lex_start_pos;_TD= _fat_ptr_plus(_TA,sizeof(char),_TC);_TE= len;_TF= (unsigned long)_TE;Cyc_zstrncpy(_T8,_TD,_TF);_T10= s;_T11= len;{struct _fat_ptr _T18=_fat_ptr_plus(_T10,sizeof(char),_T11);_T12= _check_fat_subscript(_T18,sizeof(char),0U);_T13= (char*)_T12;{char _T19=*_T13;char _T1A='\000';_T14= _get_fat_size(_T18,sizeof(char));if(_T14!=1U)goto _TL6;if(_T19!=0)goto _TL6;if(_T1A==0)goto _TL6;_throw_arraybounds();goto _TL7;_TL6: _TL7: _T15= _T18.curr;_T16= (char*)_T15;*_T16= _T1A;}}_T17= s;
# 135
return _T17;}}}
# 138
struct _fat_ptr Cyc_Lexing_lexeme(struct Cyc_Lexing_lexbuf*lbuf){struct _fat_ptr _T0;_T0= Cyc_Lexing_rlexeme(Cyc_Core_heap_region,lbuf);return _T0;}
char Cyc_Lexing_lexeme_char(struct Cyc_Lexing_lexbuf*lbuf,int i){struct Cyc_Lexing_lexbuf*_T0;struct _fat_ptr _T1;struct Cyc_Lexing_lexbuf*_T2;int _T3;int _T4;int _T5;unsigned char*_T6;char*_T7;char _T8;_T0= lbuf;_T1= _T0->lex_buffer;_T2= lbuf;_T3= _T2->lex_start_pos;_T4= i;_T5= _T3 + _T4;_T6= _check_fat_subscript(_T1,sizeof(char),_T5);_T7= (char*)_T6;_T8= *_T7;return _T8;}
int Cyc_Lexing_lexeme_start(struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;int _T1;struct Cyc_Lexing_lexbuf*_T2;int _T3;int _T4;_T0= lbuf;_T1= _T0->lex_abs_pos;_T2= lbuf;_T3= _T2->lex_start_pos;_T4= _T1 + _T3;return _T4;}
int Cyc_Lexing_lexeme_end(struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;int _T1;struct Cyc_Lexing_lexbuf*_T2;int _T3;int _T4;_T0= lbuf;_T1= _T0->lex_abs_pos;_T2= lbuf;_T3= _T2->lex_curr_pos;_T4= _T1 + _T3;return _T4;}
