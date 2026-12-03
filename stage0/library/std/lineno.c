#include <cyc_include.h>

# 101 "./cyclone/library/std/core.h"
 struct _fat_ptr Cyc_Core_new_string(unsigned);
# 125
int Cyc_Core_intcmp(int,int);struct Cyc___cycFILE;struct Cyc_IntPtr_sa_ScanfArg_struct{int tag;int*f1;};
# 196 "./cyclone/library/std/cycboot.h"
extern int Cyc_sscanf(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);
# 269
extern struct Cyc___cycFILE*Cyc_file_open(struct _fat_ptr,struct _fat_ptr);
extern void Cyc_file_close(struct Cyc___cycFILE*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 211 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_merge_sort(const struct _CycFn*,struct Cyc_List_List*);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 107
extern struct _fat_ptr Cyc_strdup(struct _fat_ptr);
# 112
extern struct _fat_ptr Cyc_substring(struct _fat_ptr,int,unsigned long);extern char Cyc_Lexing_Error[6U];struct Cyc_Lexing_Error_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_Lexing_lexbuf{const struct _CycFn*refill_buff;void*refill_state;struct _fat_ptr lex_buffer;int lex_buffer_len;int lex_abs_pos;int lex_start_pos;int lex_curr_pos;int lex_last_pos;int lex_last_action;intptr_t lex_eof_reached;};
# 78 "./cyclone/library/std/lexing.h"
extern struct Cyc_Lexing_lexbuf*Cyc_Lexing_from_file(struct Cyc___cycFILE*);
# 82
extern struct _fat_ptr Cyc_Lexing_lexeme(struct Cyc_Lexing_lexbuf*);
# 85
extern int Cyc_Lexing_lexeme_end(struct Cyc_Lexing_lexbuf*);struct Cyc_Lineno_Pos{struct _fat_ptr logical_file;struct _fat_ptr line;int line_no;int col;};
# 27 "cyclone/library/std/lineno.cyl"
enum Cyc_Lineno_token_val{Cyc_Lineno_NEWLINE =0U,Cyc_Lineno_LINEDEF =1U,Cyc_Lineno_END =2U};
# 35
const int Cyc_Lineno_lex_base[10U]={0,1,- 2,2,6,- 3,16,7,- 1,8};
const int Cyc_Lineno_lex_backtrk[10U]={- 1,- 1,- 1,1,- 1,- 1,- 1,- 1,- 1,0};
const int Cyc_Lineno_lex_default[10U]={1,1,0,- 1,1,0,7,7,0,- 1};
const int Cyc_Lineno_lex_trans[273U]={0,0,0,0,0,0,0,0,0,0,2,2,2,3,3,4,2,8,8,3,9,0,0,0,0,0,8,0,0,9,0,0,0,0,0,4,0,0,4,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,6,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,5,5,0,0,0,0,5,5,0,0,0,0,0,0,0,0,5};
const int Cyc_Lineno_lex_check[273U]={- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,1,3,0,1,4,4,7,9,4,7,- 1,- 1,- 1,- 1,- 1,6,- 1,- 1,6,- 1,- 1,- 1,- 1,- 1,0,- 1,- 1,4,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,4,4,4,4,4,4,4,4,4,4,6,6,6,6,6,6,6,6,6,6,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,1,- 1,- 1,- 1,- 1,4,7,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,6};
int Cyc_Lineno_lex_engine(int start_state,struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;struct Cyc_Lexing_lexbuf*_T1;struct Cyc_Lexing_lexbuf*_T2;struct Cyc_Lexing_lexbuf*_T3;int _T4;intptr_t _T5;const int*_T6;int _T7;const char*_T8;const int*_T9;int _TA;int _TB;const int*_TC;int _TD;struct Cyc_Lexing_lexbuf*_TE;struct Cyc_Lexing_lexbuf*_TF;struct Cyc_Lexing_lexbuf*_T10;struct Cyc_Lexing_lexbuf*_T11;int _T12;struct Cyc_Lexing_lexbuf*_T13;int _T14;struct Cyc_Lexing_lexbuf*_T15;intptr_t _T16;int _T17;int _T18;struct Cyc_Lexing_lexbuf*_T19;struct _fat_ptr _T1A;struct Cyc_Lexing_lexbuf*_T1B;int _T1C;int _T1D;unsigned char*_T1E;char*_T1F;char _T20;int _T21;int _T22;const int*_T23;int _T24;const char*_T25;const int*_T26;int _T27;int _T28;const int*_T29;int _T2A;const int*_T2B;int _T2C;struct Cyc_Lexing_lexbuf*_T2D;struct Cyc_Lexing_lexbuf*_T2E;struct Cyc_Lexing_lexbuf*_T2F;int _T30;int _T31;struct Cyc_Lexing_Error_exn_struct*_T32;void*_T33;struct Cyc_Lexing_lexbuf*_T34;int _T35;struct Cyc_Lexing_lexbuf*_T36;
# 42
int state;int base;int backtrk;
int c;
state= start_state;
# 46
if(state < 0)goto _TL0;_T0= lbuf;_T1= lbuf;_T2= lbuf;
# 48
_T1->lex_start_pos= _T2->lex_curr_pos;_T0->lex_last_pos= _T1->lex_start_pos;_T3= lbuf;
_T3->lex_last_action= - 1;goto _TL1;
# 52
_TL0: _T4= - state;state= _T4 - 1;_TL1:
# 54
 _TL2: _T5= (intptr_t)1;if(_T5)goto _TL3;else{goto _TL4;}
_TL3: _T6= Cyc_Lineno_lex_base;_T7= state;_T8= _check_known_subscript_notnull(_T6,10U,sizeof(int),_T7);_T9= (const int*)_T8;base= *_T9;
if(base >= 0)goto _TL5;_TA= - base;_TB= _TA - 1;return _TB;_TL5: _TC= Cyc_Lineno_lex_backtrk;_TD= state;
# 58
backtrk= _TC[_TD];
if(backtrk < 0)goto _TL7;_TE= lbuf;_TF= lbuf;
_TE->lex_last_pos= _TF->lex_curr_pos;_T10= lbuf;
_T10->lex_last_action= backtrk;goto _TL8;_TL7: _TL8: _T11= lbuf;_T12= _T11->lex_curr_pos;_T13= lbuf;_T14= _T13->lex_buffer_len;
# 64
if(_T12 < _T14)goto _TL9;_T15= lbuf;_T16= _T15->lex_eof_reached;
if(_T16)goto _TLB;else{goto _TLD;}
_TLD: _T17= - state;_T18= _T17 - 1;return _T18;
# 68
_TLB: c= 256;goto _TLA;
# 71
_TL9: _T19= lbuf;_T1A= _T19->lex_buffer;_T1B= lbuf;_T1C= _T1B->lex_curr_pos;_T1B->lex_curr_pos= _T1C + 1;_T1D= _T1C;_T1E= _check_fat_subscript(_T1A,sizeof(char),_T1D);_T1F= (char*)_T1E;_T20= *_T1F;c= (int)_T20;_T21= c;_T22= - 1;
if(_T21!=_T22)goto _TLE;c= 256;goto _TLF;
# 74
_TLE: if(c >= 0)goto _TL10;c= 256 + c;goto _TL11;_TL10: _TL11: _TLF: _TLA: _T23= Cyc_Lineno_lex_check;_T24= base + c;_T25= _check_known_subscript_notnull(_T23,273U,sizeof(int),_T24);_T26= (const int*)_T25;_T27= *_T26;_T28= state;
# 77
if(_T27!=_T28)goto _TL12;_T29= Cyc_Lineno_lex_trans;_T2A= base + c;
state= _T29[_T2A];goto _TL13;
# 80
_TL12: _T2B= Cyc_Lineno_lex_default;_T2C= state;state= _T2B[_T2C];_TL13:
# 82
 if(state >= 0)goto _TL14;_T2D= lbuf;_T2E= lbuf;
_T2D->lex_curr_pos= _T2E->lex_last_pos;_T2F= lbuf;_T30= _T2F->lex_last_action;_T31= - 1;
if(_T30!=_T31)goto _TL16;{struct Cyc_Lexing_Error_exn_struct*_T37=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T37->tag= Cyc_Lexing_Error;
({__typeof__(_tag_fat("empty token",sizeof(char),12U))_T38=_tag_fat("empty token",sizeof(char),12U);_T37->f1= _T38;});_T32= (struct Cyc_Lexing_Error_exn_struct*)_T37;}_T33= (void*)_T32;_rethrow(_T33);goto _TL17;
# 87
_TL16: _T34= lbuf;_T35= _T34->lex_last_action;return _T35;_TL17: goto _TL15;
# 92
_TL14: if(c!=256)goto _TL18;_T36= lbuf;_T36->lex_eof_reached= (intptr_t)0;goto _TL19;_TL18: _TL19: _TL15: goto _TL2;_TL4:;}
# 96
enum Cyc_Lineno_token_val Cyc_Lineno_token_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct Cyc_Lexing_lexbuf*_T2;void(*_T3)(void);void(*_T4)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T5;void*_T6;enum Cyc_Lineno_token_val _T7;struct Cyc_Lexing_Error_exn_struct*_T8;void*_T9;
lexstate= Cyc_Lineno_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 49 "cyclone/library/std/lineno.cyl"
 return 1U;case 1:
# 50 "cyclone/library/std/lineno.cyl"
 return 0U;case 2:
# 51 "cyclone/library/std/lineno.cyl"
 return 2U;default: _T2= lexbuf;{const struct _CycFn*_TA=_T2->refill_buff;_T3= _TA->call;_T4= (void(*)(const struct _CycFn*self,void*))_T3;_T5= lexbuf;_T6= (void*)_T5;_T4(_TA,_T6);}_T7= 
# 53
Cyc_Lineno_token_rec(lexbuf,lexstate);return _T7;}{struct Cyc_Lexing_Error_exn_struct*_TA=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TA->tag= Cyc_Lexing_Error;
# 55
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TB=_tag_fat("some action didn't return!",sizeof(char),27U);_TA->f1= _TB;});_T8= (struct Cyc_Lexing_Error_exn_struct*)_TA;}_T9= (void*)_T8;_rethrow(_T9);}
# 57
enum Cyc_Lineno_token_val Cyc_Lineno_token(struct Cyc_Lexing_lexbuf*lexbuf){enum Cyc_Lineno_token_val _T0;_T0= Cyc_Lineno_token_rec(lexbuf,0);return _T0;}struct _tuple0{struct _fat_ptr f0;int f1;};struct _try_envB{int exit;struct _tuple0*ret;struct _fat_ptr*v0;};static void _try_bodyB(void*env_void){void*_T0;int _T1;unsigned _T2;struct _try_envB*_T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;unsigned _T6;struct _try_envB*_T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;unsigned char*_TA;char*_TB;char*_TC;int _TD;char _TE;int _TF;struct _try_envB*_T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;unsigned char*_T13;char*_T14;int _T15;char _T16;int _T17;int _T18;unsigned _T19;struct _try_envB*_T1A;struct _fat_ptr*_T1B;struct _fat_ptr _T1C;unsigned _T1D;struct _try_envB*_T1E;struct _fat_ptr*_T1F;struct _fat_ptr _T20;unsigned char*_T21;char*_T22;char*_T23;int _T24;char _T25;int _T26;struct _try_envB*_T27;struct _fat_ptr*_T28;struct _fat_ptr _T29;unsigned char*_T2A;char*_T2B;int _T2C;char _T2D;int _T2E;int _T2F;unsigned _T30;struct _try_envB*_T31;struct _fat_ptr*_T32;struct _fat_ptr _T33;unsigned _T34;struct _try_envB*_T35;struct _try_envB*_T36;int _T37;struct Cyc_IntPtr_sa_ScanfArg_struct _T38;struct _try_envB*_T39;struct _fat_ptr*_T3A;struct _fat_ptr _T3B;int _T3C;int _T3D;unsigned long _T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;struct _try_envB*_T42;struct _try_envB*_T43;int _T44;unsigned _T45;struct _try_envB*_T46;struct _fat_ptr*_T47;struct _fat_ptr _T48;unsigned _T49;struct _try_envB*_T4A;struct _fat_ptr*_T4B;struct _fat_ptr _T4C;unsigned char*_T4D;char*_T4E;char*_T4F;int _T50;char _T51;int _T52;int _T53;unsigned _T54;struct _try_envB*_T55;struct _fat_ptr*_T56;struct _fat_ptr _T57;unsigned _T58;struct _try_envB*_T59;struct _fat_ptr*_T5A;struct _fat_ptr _T5B;unsigned char*_T5C;char*_T5D;char*_T5E;int _T5F;char _T60;int _T61;int _T62;unsigned _T63;struct _try_envB*_T64;struct _fat_ptr*_T65;struct _fat_ptr _T66;unsigned _T67;int _T68;unsigned _T69;struct _try_envB*_T6A;struct _fat_ptr*_T6B;struct _fat_ptr _T6C;unsigned _T6D;struct _try_envB*_T6E;struct _try_envB*_T6F;struct _try_envB*_T70;struct _fat_ptr*_T71;struct _fat_ptr _T72;int _T73;int _T74;unsigned long _T75;struct _try_envB*_T76;struct _try_envB*_T77;_T0= env_void;{struct _try_envB*env=(struct _try_envB*)_T0;{
# 66 "cyclone/library/std/lineno.cyl"
int i=0;
_TL1B: _T1= i;_T2= (unsigned)_T1;_T3= env;_T4= _T3->v0;_T5= *_T4;_T6= _get_fat_size(_T5,sizeof(char));if(_T2 < _T6)goto _TL1E;else{goto _TL1D;}_TL1E: _T7= env;_T8= _T7->v0;_T9= *_T8;_TA= _T9.curr;_TB= (char*)_TA;_TC= _check_null(_TB);_TD= i;_TE= _TC[_TD];_TF= (int)_TE;if(_TF < 48)goto _TL1C;else{goto _TL1F;}_TL1F: _T10= env;_T11= _T10->v0;_T12= *_T11;_T13= _T12.curr;_T14= (char*)_T13;_T15= i;_T16= _T14[_T15];_T17= (int)_T16;if(_T17 > 57)goto _TL1C;else{goto _TL1D;}
_TL1C: i= i + 1;goto _TL1B;_TL1D: {
int j=i;
_TL20: _T18= j;_T19= (unsigned)_T18;_T1A= env;_T1B= _T1A->v0;_T1C= *_T1B;_T1D= _get_fat_size(_T1C,sizeof(char));if(_T19 < _T1D)goto _TL24;else{goto _TL22;}_TL24: _T1E= env;_T1F= _T1E->v0;_T20= *_T1F;_T21= _T20.curr;_T22= (char*)_T21;_T23= _check_null(_T22);_T24= j;_T25= _T23[_T24];_T26= (int)_T25;if(_T26 >= 48)goto _TL23;else{goto _TL22;}_TL23: _T27= env;_T28= _T27->v0;_T29= *_T28;_T2A= _T29.curr;_T2B= (char*)_T2A;_T2C= j;_T2D= _T2B[_T2C];_T2E= (int)_T2D;if(_T2E <= 57)goto _TL21;else{goto _TL22;}
_TL21: j= j + 1;goto _TL20;_TL22: _T2F= i;_T30= (unsigned)_T2F;_T31= env;_T32= _T31->v0;_T33= *_T32;_T34= 
_get_fat_size(_T33,sizeof(char));if(_T30!=_T34)goto _TL25;{struct _tuple0*_T78=0;_npop_handler(0);_T35= env;_T35->ret= _T78;_T36= env;_T36->exit= 1;return;}_TL25: {
# 74
int number=0;{struct Cyc_IntPtr_sa_ScanfArg_struct _T78;_T78.tag= 2;
_T78.f1= & number;_T38= _T78;}{struct Cyc_IntPtr_sa_ScanfArg_struct _T78=_T38;void*_T79[1];_T79[0]= & _T78;_T39= env;_T3A= _T39->v0;_T3B= *_T3A;_T3C= i;_T3D= j - i;_T3E= (unsigned long)_T3D;_T3F= Cyc_substring(_T3B,_T3C,_T3E);_T40= _tag_fat("%d",sizeof(char),3U);_T41= _tag_fat(_T79,sizeof(void*),1);_T37= Cyc_sscanf(_T3F,_T40,_T41);}if(_T37==1)goto _TL27;{struct _tuple0*_T78=0;_npop_handler(0);_T42= env;_T42->ret= _T78;_T43= env;_T43->exit= 2;return;}_TL27:
# 77
 _TL29: _T44= j;_T45= (unsigned)_T44;_T46= env;_T47= _T46->v0;_T48= *_T47;_T49= _get_fat_size(_T48,sizeof(char));if(_T45 < _T49)goto _TL2C;else{goto _TL2B;}_TL2C: _T4A= env;_T4B= _T4A->v0;_T4C= *_T4B;_T4D= _T4C.curr;_T4E= (char*)_T4D;_T4F= _check_null(_T4E);_T50= j;_T51= _T4F[_T50];_T52= (int)_T51;if(_T52!=34)goto _TL2A;else{goto _TL2B;}
_TL2A: j= j + 1;goto _TL29;_TL2B:
 j= j + 1;{int k=j;
_TL2D: _T53= k;_T54= (unsigned)_T53;_T55= env;_T56= _T55->v0;_T57= *_T56;_T58= _get_fat_size(_T57,sizeof(char));if(_T54 < _T58)goto _TL30;else{goto _TL2F;}_TL30: _T59= env;_T5A= _T59->v0;_T5B= *_T5A;_T5C= _T5B.curr;_T5D= (char*)_T5C;_T5E= _check_null(_T5D);_T5F= k;_T60= _T5E[_T5F];_T61= (int)_T60;if(_T61!=34)goto _TL2E;else{goto _TL2F;}
_TL2E: k= k + 1;goto _TL2D;_TL2F: _T62= j;_T63= (unsigned)_T62;_T64= env;_T65= _T64->v0;_T66= *_T65;_T67= 
_get_fat_size(_T66,sizeof(char));if(_T63==_T67)goto _TL33;else{goto _TL34;}_TL34: _T68= k;_T69= (unsigned)_T68;_T6A= env;_T6B= _T6A->v0;_T6C= *_T6B;_T6D= _get_fat_size(_T6C,sizeof(char));if(_T69==_T6D)goto _TL33;else{goto _TL31;}
_TL33:{struct _tuple0*_T78=0;_npop_handler(0);_T6E= env;_T6E->ret= _T78;_T6F= env;_T6F->exit= 3;return;}_TL31: _T70= env;_T71= _T70->v0;_T72= *_T71;_T73= j;_T74= k - j;_T75= (unsigned long)_T74;{
struct _fat_ptr fname=Cyc_substring(_T72,_T73,_T75);struct _tuple0*_T78;_T78= _cycalloc(sizeof(struct _tuple0));
_T78->f0= fname;_T78->f1= number;_npop_handler(0);_T76= env;_T76->ret= _T78;_T77= env;_T77->exit= 4;return;}}}}}_pop_handler();}}
# 64
static struct _tuple0*Cyc_Lineno_parse_linedef(struct _fat_ptr line){void(*_T0)(void*env_void);struct _try_envB*_T1;int _T2;void*_T3;int _T4;struct _tuple0*_T5;int _T6;struct _tuple0*_T7;int _T8;struct _tuple0*_T9;int _TA;struct _tuple0*_TB;struct _try_envB _TC;_TC.exit= 0;_TC.v0= & line;_T0= _try_bodyB;_T1= & _TC;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL35;_T3= Cyc_Core_get_exn_thrown();{void*_TD=(void*)_T3;
# 88
return 0;;}goto _TL36;_TL35: _T4= _TC.exit;if(_T4!=1)goto _TL37;_T5= _TC.ret;return _T5;_TL37: _T6= _TC.exit;if(_T6!=2)goto _TL39;_T7= _TC.ret;return _T7;_TL39: _T8= _TC.exit;if(_T8!=3)goto _TL3B;_T9= _TC.ret;return _T9;_TL3B: _TA= _TC.exit;if(_TA!=4)goto _TL3D;_TB= _TC.ret;return _TB;_TL3D: _TL36:;}struct _tuple1{int f0;struct Cyc_Lineno_Pos*f1;};
# 92
int Cyc_Lineno_place_cmp(struct _tuple1*place1,struct _tuple1*place2){struct _tuple1*_T0;struct _tuple1 _T1;int _T2;struct _tuple1*_T3;struct _tuple1 _T4;int _T5;int _T6;_T0= place1;_T1= *_T0;_T2= _T1.f0;_T3= place2;_T4= *_T3;_T5= _T4.f0;_T6= 
Cyc_Core_intcmp(_T2,_T5);return _T6;}int  __attribute__((weak )) Cyc_Lineno_place_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Lineno_place_cmp((struct _tuple1*)a0,(struct _tuple1*)a1);}const struct _CycFn Cyc_Lineno_place_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Lineno_place_cmp__entry,(void(*)(void))Cyc_Lineno_place_cmp};struct _try_envF{int exit;struct Cyc___cycFILE**v0;struct _fat_ptr*v1;struct Cyc_List_List**v2;};static void _try_bodyF(void*env_void){void*_T0;struct _try_envF*_T1;struct Cyc___cycFILE**_T2;struct Cyc___cycFILE*_T3;struct _try_envF*_T4;struct _fat_ptr*_T5;struct _try_envF*_T6;struct Cyc_List_List**_T7;struct Cyc_List_List*_T8;intptr_t _T9;enum Cyc_Lineno_token_val _TA;int _TB;int _TC;struct _try_envF*_TD;struct Cyc_List_List**_TE;struct Cyc_List_List*_TF;void*_T10;struct _tuple1*_T11;struct _tuple1 _T12;int _T13;enum Cyc_Lineno_token_val _T14;int _T15;struct _tuple0*_T16;struct _tuple0 _T17;struct _tuple0*_T18;struct _tuple0 _T19;struct _try_envF*_T1A;struct Cyc_List_List**_T1B;struct Cyc_List_List*_T1C;enum Cyc_Lineno_token_val _T1D;int _T1E;int _T1F;struct _try_envF*_T20;struct Cyc_List_List**_T21;struct Cyc_List_List*_T22;void*_T23;struct _tuple1*_T24;struct _tuple1 _T25;int _T26;struct _try_envF*_T27;struct Cyc_List_List**_T28;struct Cyc_List_List*_T29;void*_T2A;struct _tuple1*_T2B;struct _tuple1 _T2C;struct Cyc_Lineno_Pos*_T2D;struct Cyc_Lineno_Pos*_T2E;struct Cyc_Lineno_Pos*_T2F;struct Cyc_Lineno_Pos*_T30;unsigned long _T31;int _T32;struct _try_envF*_T33;struct Cyc_List_List**_T34;struct Cyc_List_List*_T35;void*_T36;struct _tuple1*_T37;struct _tuple1 _T38;int _T39;int _T3A;unsigned long _T3B;unsigned long _T3C;struct Cyc_Lineno_Pos*_T3D;int _T3E;struct Cyc_Lineno_Pos*_T3F;struct _try_envF*_T40;struct Cyc_List_List**_T41;struct _try_envF*_T42;struct Cyc_List_List**_T43;struct Cyc_List_List*_T44;_T0= env_void;{struct _try_envF*env=(struct _try_envF*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;{
# 101
struct Cyc_Lexing_lexbuf*lbuf=Cyc_Lexing_from_file(_T3);_T4= env;_T5= _T4->v1;{
struct _fat_ptr source_file=*_T5;
int line=1;
struct _fat_ptr this_line;
int eol;
enum Cyc_Lineno_token_val next;
# 108
_TL3F: _T6= env;_T7= _T6->v2;_T8= *_T7;if(_T8!=0)goto _TL40;else{goto _TL41;}
_TL40: _TL42: _T9= (intptr_t)1;if(_T9)goto _TL43;else{goto _TL44;}
_TL43: next= Cyc_Lineno_token(lbuf);
eol= Cyc_Lexing_lexeme_end(lbuf);
# 113
this_line= Cyc_Lexing_lexeme(lbuf);_TA= next;_TB= (int)_TA;
# 115
if(_TB==2)goto _TL47;else{goto _TL48;}_TL48: _TC= eol;_TD= env;_TE= _TD->v2;_TF= *_TE;_T10= _TF->hd;_T11= (struct _tuple1*)_T10;_T12= *_T11;_T13= _T12.f0;if(_TC > _T13)goto _TL47;else{goto _TL45;}
_TL47: goto _TL44;_TL45: _T14= next;_T15= (int)_T14;
# 118
if(_T15!=0)goto _TL49;
line= line + 1;goto _TL4A;
# 121
_TL49:{struct _tuple0*fno=Cyc_Lineno_parse_linedef(this_line);
if(fno!=0)goto _TL4B;
line= line + 1;goto _TL4C;
# 127
_TL4B: _T16= fno;_T17= *_T16;source_file= _T17.f0;_T18= fno;_T19= *_T18;
line= _T19.f1;_TL4C:;}_TL4A: goto _TL42;_TL44:
# 132
 _TL4D: _T1A= env;_T1B= _T1A->v2;_T1C= *_T1B;if(_T1C!=0)goto _TL50;else{goto _TL4F;}_TL50: _T1D= next;_T1E= (int)_T1D;if(_T1E==2)goto _TL4E;else{goto _TL51;}_TL51: _T1F= eol;_T20= env;_T21= _T20->v2;_T22= *_T21;_T23= _T22->hd;_T24= (struct _tuple1*)_T23;_T25= *_T24;_T26= _T25.f0;if(_T1F > _T26)goto _TL4E;else{goto _TL4F;}
_TL4E: _T27= env;_T28= _T27->v2;_T29= *_T28;_T2A= _T29->hd;_T2B= (struct _tuple1*)_T2A;_T2C= *_T2B;{struct Cyc_Lineno_Pos*p=_T2C.f1;_T2D= p;
({__typeof__(Cyc_strdup(source_file))_T45=Cyc_strdup(source_file);_T2D->logical_file= _T45;});_T2E= p;
_T2E->line= this_line;_T2F= p;
_T2F->line_no= line;_T30= p;_T31= 
Cyc_strlen(this_line);_T32= eol;_T33= env;_T34= _T33->v2;_T35= *_T34;_T36= _T35->hd;_T37= (struct _tuple1*)_T36;_T38= *_T37;_T39= _T38.f0;_T3A= _T32 - _T39;_T3B= (unsigned long)_T3A;_T3C= _T31 - _T3B;_T30->col= (int)_T3C;_T3D= p;_T3E= _T3D->col;
if(_T3E >= 0)goto _TL52;_T3F= p;
_T3F->col= 0;goto _TL53;_TL52: _TL53: _T40= env;_T41= _T40->v2;_T42= env;_T43= _T42->v2;_T44= *_T43;
*_T41= _T44->tl;}goto _TL4D;_TL4F:
# 142
 line= line + 1;goto _TL3F;_TL41:;}}_pop_handler();}}
# 97
void Cyc_Lineno_poss_of_abss(struct _fat_ptr filename,struct Cyc_List_List*places){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;void(*_T4)(void*env_void);struct _try_envF*_T5;int _T6;void*_T7;_T0= & Cyc_Lineno_place_cmp__fn;_T1= places;
places= Cyc_List_merge_sort(_T0,_T1);_T2= filename;_T3= 
_tag_fat("r",sizeof(char),2U);{struct Cyc___cycFILE*f=Cyc_file_open(_T2,_T3);{struct _try_envF _T8;_T8.exit= 0;_T8.v0= & f;_T8.v1= & filename;_T8.v2= & places;_T4= _try_bodyF;_T5= & _T8;_T6= _cyc_try(_T4,_T5);if(!_T6)goto _TL54;_T7= Cyc_Core_get_exn_thrown();{void*_T9=(void*)_T7;void*_TA;_TA= _T9;{void*y=_TA;
# 146
Cyc_file_close(f);_rethrow(y);};}goto _TL55;_TL54: _TL55:;}
# 149
Cyc_file_close(f);
return;}}
# 153
struct Cyc_Lineno_Pos*Cyc_Lineno_pos_of_abs(struct _fat_ptr filename,int abs){struct Cyc_Lineno_Pos*_T0;struct Cyc_Lineno_Pos*_T1;struct Cyc_Lineno_Pos*_T2;struct Cyc_Lineno_Pos*_T3;struct _fat_ptr _T4;struct Cyc_List_List*_T5;struct _tuple1*_T6;struct Cyc_Lineno_Pos*_T7;
struct Cyc_Lineno_Pos*ans;ans= _cycalloc(sizeof(struct Cyc_Lineno_Pos));_T0= ans;({__typeof__(_tag_fat("",sizeof(char),1U))_T8=_tag_fat("",sizeof(char),1U);_T0->logical_file= _T8;});_T1= ans;({__typeof__(Cyc_Core_new_string(0U))_T8=Cyc_Core_new_string(0U);_T1->line= _T8;});_T2= ans;_T2->line_no= 0;_T3= ans;_T3->col= 0;_T4= filename;{struct Cyc_List_List*_T8=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple1*_T9=_cycalloc(sizeof(struct _tuple1));
_T9->f0= abs;_T9->f1= ans;_T6= (struct _tuple1*)_T9;}_T8->hd= _T6;_T8->tl= 0;_T5= (struct Cyc_List_List*)_T8;}Cyc_Lineno_poss_of_abss(_T4,_T5);_T7= ans;
return _T7;}
