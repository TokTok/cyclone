#include <cyc_include.h>
 struct Cyc___cycFILE;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 167
extern int Cyc_fputs(const char*,struct Cyc___cycFILE*);
# 239
extern int Cyc_putc(int,struct Cyc___cycFILE*);struct Cyc___cycFILE;
# 75 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 106
extern int Cyc_fputs(const char*,struct Cyc___cycFILE*);
# 161
extern int Cyc_putc(int,struct Cyc___cycFILE*);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);
# 107
extern struct _fat_ptr Cyc_strdup(struct _fat_ptr);
# 28 "cyclone/tools/bison/files.h"
extern struct Cyc___cycFILE*Cyc_foutput;
# 77 "cyclone/tools/bison/gram.h"
extern int Cyc_nrules;
extern int Cyc_nsyms;
extern int Cyc_ntokens;
# 82
extern struct _fat_ptr Cyc_ritem;
extern struct _fat_ptr Cyc_rlhs;
extern struct _fat_ptr Cyc_rrhs;
# 109
extern struct _fat_ptr Cyc_token_translations;
extern int Cyc_translations;
extern int Cyc_max_user_token_number;struct Cyc_core_tag{struct Cyc_core_tag*next;struct Cyc_core_tag*link;short number;short accessing_symbol;short nitems;struct _fat_ptr items;};struct Cyc_shifts_tag{struct Cyc_shifts_tag*next;short number;short nshifts;struct _fat_ptr shifts;};struct Cyc_errs_tag{short nerrs;struct _fat_ptr errs;};struct Cyc_reductions_tag{struct Cyc_reductions_tag*next;short number;short nreds;struct _fat_ptr rules;};
# 135 "cyclone/tools/bison/state.h"
extern int Cyc_nstates;
# 31 "cyclone/tools/bison/print.cyc"
extern struct _fat_ptr Cyc_tags;
extern int Cyc_nstates;
extern struct _fat_ptr Cyc_accessing_symbol;
extern struct _fat_ptr Cyc_state_table;
extern struct _fat_ptr Cyc_shift_table;
extern struct _fat_ptr Cyc_err_table;
extern struct _fat_ptr Cyc_reduction_table;
extern struct _fat_ptr Cyc_consistent;
extern char Cyc_any_conflicts;
# 41
extern int Cyc_final_state;
# 43
extern void Cyc_conflict_log (void);
extern void Cyc_verbose_conflict_log (void);
extern void Cyc_print_reductions(int);
# 48
void Cyc_print_state(int);
void Cyc_print_core(int);
void Cyc_print_actions(int);
void Cyc_print_grammar (void);
# 53
void Cyc_terse (void){char _T0;_T0= Cyc_any_conflicts;
# 55
if(!_T0)goto _TL0;
# 57
Cyc_conflict_log();goto _TL1;_TL0: _TL1:;}
# 62
void Cyc_verbose (void){char _T0;
# 65
register int i;_T0= Cyc_any_conflicts;
# 67
if(!_T0)goto _TL2;
Cyc_verbose_conflict_log();goto _TL3;_TL2: _TL3:
# 70
 Cyc_print_grammar();
# 72
i= 0;_TL7: if(i < Cyc_nstates)goto _TL5;else{goto _TL6;}
# 74
_TL5: Cyc_print_state(i);
# 72
i= i + 1;goto _TL7;_TL6:;}
# 79
void Cyc_print_token(int extnum,int token){struct Cyc_Int_pa_PrintArg_struct _T0;struct Cyc_String_pa_PrintArg_struct _T1;struct _fat_ptr _T2;int _T3;unsigned char*_T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;{struct Cyc_Int_pa_PrintArg_struct _TA;_TA.tag= 1;
# 83
_TA.f1= extnum;_T0= _TA;}{struct Cyc_Int_pa_PrintArg_struct _TA=_T0;{struct Cyc_String_pa_PrintArg_struct _TB;_TB.tag= 0;_T2= Cyc_tags;_T3= token;_T4= _check_fat_subscript(_T2,sizeof(struct _fat_ptr),_T3);_T5= (struct _fat_ptr*)_T4;_T6= *_T5;_TB.f1= _T6;_T1= _TB;}{struct Cyc_String_pa_PrintArg_struct _TB=_T1;void*_TC[2];_TC[0]= & _TA;_TC[1]= & _TB;_T7= _check_null(Cyc_foutput);_T8= _tag_fat(" type %d is %s\n",sizeof(char),16U);_T9= _tag_fat(_TC,sizeof(void*),2);Cyc_fprintf(_T7,_T8,_T9);}}}
# 87
void Cyc_print_state(int state){struct Cyc_Int_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;{struct Cyc_Int_pa_PrintArg_struct _T4;_T4.tag= 1;
# 91
_T4.f1= state;_T0= _T4;}{struct Cyc_Int_pa_PrintArg_struct _T4=_T0;void*_T5[1];_T5[0]= & _T4;_T1= _check_null(Cyc_foutput);_T2= _tag_fat("\n\nstate %d\n\n",sizeof(char),13U);_T3= _tag_fat(_T5,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}
Cyc_print_core(state);
Cyc_print_actions(state);}
# 97
void Cyc_print_core(int state){struct _fat_ptr _T0;int _T1;unsigned char*_T2;struct Cyc_core_tag**_T3;struct Cyc_core_tag*_T4;struct Cyc_core_tag*_T5;short _T6;struct _fat_ptr _T7;struct Cyc_core_tag*_T8;struct _fat_ptr _T9;int _TA;unsigned char*_TB;short*_TC;short _TD;int _TE;struct _fat_ptr _TF;unsigned char*_T10;short*_T11;short _T12;int _T13;struct _fat_ptr*_T14;struct _fat_ptr _T15;unsigned char*_T16;short*_T17;short _T18;short _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;int _T1D;unsigned char*_T1E;short*_T1F;short _T20;int _T21;unsigned char*_T22;struct _fat_ptr*_T23;struct _fat_ptr _T24;struct Cyc___cycFILE*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct _fat_ptr _T28;struct _fat_ptr _T29;int _T2A;unsigned char*_T2B;short*_T2C;short _T2D;int _T2E;struct _fat_ptr _T2F;unsigned char*_T30;short*_T31;struct _fat_ptr _T32;unsigned char*_T33;short*_T34;struct Cyc_String_pa_PrintArg_struct _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;unsigned char*_T38;short*_T39;short _T3A;int _T3B;unsigned char*_T3C;struct _fat_ptr*_T3D;struct _fat_ptr _T3E;struct Cyc___cycFILE*_T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;struct _fat_ptr*_T42;struct Cyc___cycFILE*_T43;struct _fat_ptr _T44;unsigned char*_T45;short*_T46;short _T47;int _T48;struct Cyc_String_pa_PrintArg_struct _T49;struct _fat_ptr _T4A;struct _fat_ptr _T4B;unsigned char*_T4C;short*_T4D;short _T4E;int _T4F;unsigned char*_T50;struct _fat_ptr*_T51;struct _fat_ptr _T52;struct Cyc___cycFILE*_T53;struct _fat_ptr _T54;struct _fat_ptr _T55;struct _fat_ptr*_T56;struct Cyc_Int_pa_PrintArg_struct _T57;struct Cyc___cycFILE*_T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;struct Cyc___cycFILE*_T5B;struct Cyc___cycFILE*_T5C;
# 101
register int i;
register int k;
register int rule;
register struct Cyc_core_tag*statep;
struct _fat_ptr sp;
struct _fat_ptr sp1;_T0= Cyc_state_table;_T1= state;_T2= _check_fat_subscript(_T0,sizeof(struct Cyc_core_tag*),_T1);_T3= (struct Cyc_core_tag**)_T2;_T4= *_T3;
# 108
statep= _check_null(_T4);_T5= statep;_T6= _T5->nitems;
k= (int)_T6;
# 111
if(k!=0)goto _TL8;return;_TL8:
# 113
 i= 0;_TLD: if(i < k)goto _TLB;else{goto _TLC;}
# 115
_TLB: _T7= Cyc_ritem;_T8= statep;_T9= _T8->items;_TA= i;_TB= _check_fat_subscript(_T9,sizeof(short),_TA);_TC= (short*)_TB;_TD= *_TC;_TE= (int)_TD;sp= _fat_ptr_plus(_T7,sizeof(short),_TE);sp1= sp;
# 117
_TLE: _TF= sp;_T10= _check_fat_subscript(_TF,sizeof(short),0U);_T11= (short*)_T10;_T12= *_T11;_T13= (int)_T12;if(_T13 > 0)goto _TLF;else{goto _TL10;}
_TLF: _T14= & sp;_fat_ptr_inplace_plus(_T14,sizeof(short),1);goto _TLE;_TL10: _T15= sp;_T16= _T15.curr;_T17= (short*)_T16;_T18= *_T17;_T19= - _T18;
# 120
rule= (int)_T19;{struct Cyc_String_pa_PrintArg_struct _T5D;_T5D.tag= 0;_T1B= Cyc_tags;_T1C= Cyc_rlhs;_T1D= rule;_T1E= _check_fat_subscript(_T1C,sizeof(short),_T1D);_T1F= (short*)_T1E;_T20= *_T1F;_T21= (int)_T20;_T22= _check_fat_subscript(_T1B,sizeof(struct _fat_ptr),_T21);_T23= (struct _fat_ptr*)_T22;_T24= *_T23;
_T5D.f1= _T24;_T1A= _T5D;}{struct Cyc_String_pa_PrintArg_struct _T5D=_T1A;void*_T5E[1];_T5E[0]= & _T5D;_T25= _check_null(Cyc_foutput);_T26= _tag_fat("    %s  ->  ",sizeof(char),13U);_T27= _tag_fat(_T5E,sizeof(void*),1);Cyc_fprintf(_T25,_T26,_T27);}_T28= Cyc_ritem;_T29= Cyc_rrhs;_T2A= rule;_T2B= _check_fat_subscript(_T29,sizeof(short),_T2A);_T2C= (short*)_T2B;_T2D= *_T2C;_T2E= (int)_T2D;
# 123
sp= _fat_ptr_plus(_T28,sizeof(short),_T2E);_TL14: _T2F= sp;_T30= _T2F.curr;_T31= (short*)_T30;_T32= sp1;_T33= _T32.curr;_T34= (short*)_T33;if(_T31 < _T34)goto _TL12;else{goto _TL13;}
# 125
_TL12:{struct Cyc_String_pa_PrintArg_struct _T5D;_T5D.tag= 0;_T36= Cyc_tags;_T37= sp;_T38= _check_fat_subscript(_T37,sizeof(short),0U);_T39= (short*)_T38;_T3A= *_T39;_T3B= (int)_T3A;_T3C= _check_fat_subscript(_T36,sizeof(struct _fat_ptr),_T3B);_T3D= (struct _fat_ptr*)_T3C;_T3E= *_T3D;_T5D.f1= _T3E;_T35= _T5D;}{struct Cyc_String_pa_PrintArg_struct _T5D=_T35;void*_T5E[1];_T5E[0]= & _T5D;_T3F= _check_null(Cyc_foutput);_T40= _tag_fat("%s ",sizeof(char),4U);_T41= _tag_fat(_T5E,sizeof(void*),1);Cyc_fprintf(_T3F,_T40,_T41);}_T42= & sp;
# 123
_fat_ptr_inplace_plus(_T42,sizeof(short),1);goto _TL14;_TL13: _T43= 
# 128
_check_null(Cyc_foutput);Cyc_putc(46,_T43);
# 130
_TL15: _T44= sp;_T45= _check_fat_subscript(_T44,sizeof(short),0U);_T46= (short*)_T45;_T47= *_T46;_T48= (int)_T47;if(_T48 > 0)goto _TL16;else{goto _TL17;}
# 132
_TL16:{struct Cyc_String_pa_PrintArg_struct _T5D;_T5D.tag= 0;_T4A= Cyc_tags;_T4B= sp;_T4C= _T4B.curr;_T4D= (short*)_T4C;_T4E= *_T4D;_T4F= (int)_T4E;_T50= _check_fat_subscript(_T4A,sizeof(struct _fat_ptr),_T4F);_T51= (struct _fat_ptr*)_T50;_T52= *_T51;_T5D.f1= _T52;_T49= _T5D;}{struct Cyc_String_pa_PrintArg_struct _T5D=_T49;void*_T5E[1];_T5E[0]= & _T5D;_T53= _check_null(Cyc_foutput);_T54= _tag_fat(" %s",sizeof(char),4U);_T55= _tag_fat(_T5E,sizeof(void*),1);Cyc_fprintf(_T53,_T54,_T55);}_T56= & sp;
_fat_ptr_inplace_plus(_T56,sizeof(short),1);goto _TL15;_TL17:{struct Cyc_Int_pa_PrintArg_struct _T5D;_T5D.tag= 1;
# 136
_T5D.f1= rule;_T57= _T5D;}{struct Cyc_Int_pa_PrintArg_struct _T5D=_T57;void*_T5E[1];_T5E[0]= & _T5D;_T58= _check_null(Cyc_foutput);_T59= _tag_fat("   (rule %d)",sizeof(char),13U);_T5A= _tag_fat(_T5E,sizeof(void*),1);Cyc_fprintf(_T58,_T59,_T5A);}_T5B= 
_check_null(Cyc_foutput);Cyc_putc(10,_T5B);
# 113
i= i + 1;goto _TLD;_TLC: _T5C= 
# 140
_check_null(Cyc_foutput);Cyc_putc(10,_T5C);}
# 144
void Cyc_print_actions(int state){struct _fat_ptr _T0;int _T1;unsigned char*_T2;struct Cyc_shifts_tag**_T3;struct _fat_ptr _T4;int _T5;unsigned char*_T6;struct Cyc_reductions_tag**_T7;struct _fat_ptr _T8;int _T9;unsigned char*_TA;struct Cyc_errs_tag**_TB;struct Cyc_shifts_tag*_TC;uintptr_t _TD;struct Cyc_reductions_tag*_TE;uintptr_t _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc___cycFILE*_T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_shifts_tag*_T16;uintptr_t _T17;struct Cyc_shifts_tag*_T18;short _T19;struct Cyc_shifts_tag*_T1A;struct _fat_ptr _T1B;int _T1C;unsigned char*_T1D;short*_T1E;short _T1F;struct Cyc_shifts_tag*_T20;struct _fat_ptr _T21;unsigned char*_T22;short*_T23;int _T24;short _T25;struct _fat_ptr _T26;int _T27;unsigned char*_T28;short*_T29;short _T2A;struct Cyc_Int_pa_PrintArg_struct _T2B;struct Cyc___cycFILE*_T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct Cyc_String_pa_PrintArg_struct _T2F;struct _fat_ptr _T30;int _T31;unsigned char*_T32;struct _fat_ptr*_T33;struct _fat_ptr _T34;struct Cyc_Int_pa_PrintArg_struct _T35;struct Cyc___cycFILE*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct Cyc___cycFILE*_T39;struct Cyc_errs_tag*_T3A;uintptr_t _T3B;struct Cyc_errs_tag*_T3C;short _T3D;struct Cyc_errs_tag*_T3E;struct _fat_ptr _T3F;int _T40;unsigned char*_T41;short*_T42;short _T43;struct Cyc_errs_tag*_T44;struct _fat_ptr _T45;unsigned char*_T46;short*_T47;int _T48;short _T49;struct Cyc_String_pa_PrintArg_struct _T4A;struct _fat_ptr _T4B;int _T4C;unsigned char*_T4D;struct _fat_ptr*_T4E;struct _fat_ptr _T4F;struct Cyc___cycFILE*_T50;struct _fat_ptr _T51;struct _fat_ptr _T52;struct Cyc___cycFILE*_T53;struct _fat_ptr _T54;int _T55;unsigned char*_T56;char*_T57;char _T58;struct Cyc_reductions_tag*_T59;struct _fat_ptr _T5A;unsigned char*_T5B;short*_T5C;short _T5D;struct _fat_ptr _T5E;int _T5F;unsigned char*_T60;short*_T61;short _T62;struct Cyc_Int_pa_PrintArg_struct _T63;struct Cyc_String_pa_PrintArg_struct _T64;struct _fat_ptr _T65;int _T66;unsigned char*_T67;struct _fat_ptr*_T68;struct _fat_ptr _T69;struct Cyc___cycFILE*_T6A;struct _fat_ptr _T6B;struct _fat_ptr _T6C;struct Cyc_reductions_tag*_T6D;uintptr_t _T6E;struct Cyc_shifts_tag*_T6F;struct _fat_ptr _T70;int _T71;unsigned char*_T72;short*_T73;short _T74;struct Cyc_shifts_tag*_T75;struct _fat_ptr _T76;unsigned char*_T77;short*_T78;int _T79;short _T7A;struct _fat_ptr _T7B;int _T7C;unsigned char*_T7D;short*_T7E;short _T7F;struct Cyc_String_pa_PrintArg_struct _T80;struct _fat_ptr _T81;int _T82;unsigned char*_T83;struct _fat_ptr*_T84;struct _fat_ptr _T85;struct Cyc_Int_pa_PrintArg_struct _T86;struct Cyc___cycFILE*_T87;struct _fat_ptr _T88;struct _fat_ptr _T89;struct Cyc___cycFILE*_T8A;
# 148
register int i;
register int k;
register int state1;
register int symbol;
register struct Cyc_shifts_tag*shiftp;
register struct Cyc_errs_tag*errp;
register struct Cyc_reductions_tag*redp;
register int rule;_T0= Cyc_shift_table;_T1= state;_T2= _check_fat_subscript(_T0,sizeof(struct Cyc_shifts_tag*),_T1);_T3= (struct Cyc_shifts_tag**)_T2;
# 157
shiftp= *_T3;_T4= Cyc_reduction_table;_T5= state;_T6= _check_fat_subscript(_T4,sizeof(struct Cyc_reductions_tag*),_T5);_T7= (struct Cyc_reductions_tag**)_T6;
redp= *_T7;_T8= Cyc_err_table;_T9= state;_TA= _check_fat_subscript(_T8,sizeof(struct Cyc_errs_tag*),_T9);_TB= (struct Cyc_errs_tag**)_TA;
errp= *_TB;_TC= shiftp;_TD= (uintptr_t)_TC;
# 161
if(_TD)goto _TL18;else{goto _TL1A;}_TL1A: _TE= redp;_TF= (uintptr_t)_TE;if(_TF)goto _TL18;else{goto _TL1B;}
# 163
_TL1B: if(Cyc_final_state!=state)goto _TL1C;_T10= 
_check_null(Cyc_foutput);_T11= _tag_fat("    $default\taccept\n",sizeof(char),21U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T10,_T11,_T12);goto _TL1D;
# 166
_TL1C: _T13= _check_null(Cyc_foutput);_T14= _tag_fat("    NO ACTIONS\n",sizeof(char),16U);_T15= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T13,_T14,_T15);_TL1D:
 return;_TL18: _T16= shiftp;_T17= (uintptr_t)_T16;
# 170
if(!_T17)goto _TL1E;_T18= shiftp;_T19= _T18->nshifts;
# 172
k= (int)_T19;
# 174
i= 0;_TL23: if(i < k)goto _TL21;else{goto _TL22;}
# 176
_TL21: _T1A= shiftp;_T1B= _T1A->shifts;_T1C= i;_T1D= _check_fat_subscript(_T1B,sizeof(short),_T1C);_T1E= (short*)_T1D;_T1F= *_T1E;if(_T1F)goto _TL24;else{goto _TL26;}_TL26: goto _TL20;_TL24: _T20= shiftp;_T21= _T20->shifts;_T22= _T21.curr;_T23= (short*)_T22;_T24= i;_T25= _T23[_T24];
state1= (int)_T25;_T26= Cyc_accessing_symbol;_T27= state1;_T28= _check_fat_subscript(_T26,sizeof(short),_T27);_T29= (short*)_T28;_T2A= *_T29;
symbol= (int)_T2A;
# 180
if(symbol < Cyc_ntokens)goto _TL27;goto _TL22;_TL27:
 if(symbol!=0)goto _TL29;{struct Cyc_Int_pa_PrintArg_struct _T8B;_T8B.tag= 1;
_T8B.f1= state1;_T2B= _T8B;}{struct Cyc_Int_pa_PrintArg_struct _T8B=_T2B;void*_T8C[1];_T8C[0]= & _T8B;_T2C= _check_null(Cyc_foutput);_T2D= _tag_fat("    $   \tgo to state %d\n",sizeof(char),25U);_T2E= _tag_fat(_T8C,sizeof(void*),1);Cyc_fprintf(_T2C,_T2D,_T2E);}goto _TL2A;
# 185
_TL29:{struct Cyc_String_pa_PrintArg_struct _T8B;_T8B.tag= 0;_T30= Cyc_tags;_T31= symbol;_T32= _check_fat_subscript(_T30,sizeof(struct _fat_ptr),_T31);_T33= (struct _fat_ptr*)_T32;_T34= *_T33;
_T8B.f1= _T34;_T2F= _T8B;}{struct Cyc_String_pa_PrintArg_struct _T8B=_T2F;{struct Cyc_Int_pa_PrintArg_struct _T8C;_T8C.tag= 1;_T8C.f1= state1;_T35= _T8C;}{struct Cyc_Int_pa_PrintArg_struct _T8C=_T35;void*_T8D[2];_T8D[0]= & _T8B;_T8D[1]= & _T8C;_T36= 
# 185
_check_null(Cyc_foutput);_T37= _tag_fat("    %s\tshift, and go to state %d\n",sizeof(char),34U);_T38= _tag_fat(_T8D,sizeof(void*),2);Cyc_fprintf(_T36,_T37,_T38);}}_TL2A: _TL20:
# 174
 i= i + 1;goto _TL23;_TL22:
# 189
 if(i <= 0)goto _TL2B;_T39= 
_check_null(Cyc_foutput);Cyc_putc(10,_T39);goto _TL2C;_TL2B: _TL2C: goto _TL1F;
# 194
_TL1E: i= 0;
k= 0;_TL1F: _T3A= errp;_T3B= (uintptr_t)_T3A;
# 198
if(!_T3B)goto _TL2D;{
# 200
int j;int nerrs;_T3C= errp;_T3D= _T3C->nerrs;
# 202
nerrs= (int)_T3D;
# 204
j= 0;_TL32: if(j < nerrs)goto _TL30;else{goto _TL31;}
# 206
_TL30: _T3E= errp;_T3F= _T3E->errs;_T40= j;_T41= _check_fat_subscript(_T3F,sizeof(short),_T40);_T42= (short*)_T41;_T43= *_T42;if(_T43)goto _TL33;else{goto _TL35;}_TL35: goto _TL2F;_TL33: _T44= errp;_T45= _T44->errs;_T46= _T45.curr;_T47= (short*)_T46;_T48= j;_T49= _T47[_T48];
symbol= (int)_T49;{struct Cyc_String_pa_PrintArg_struct _T8B;_T8B.tag= 0;_T4B= Cyc_tags;_T4C= symbol;_T4D= _check_fat_subscript(_T4B,sizeof(struct _fat_ptr),_T4C);_T4E= (struct _fat_ptr*)_T4D;_T4F= *_T4E;
# 210
_T8B.f1= _T4F;_T4A= _T8B;}{struct Cyc_String_pa_PrintArg_struct _T8B=_T4A;void*_T8C[1];_T8C[0]= & _T8B;_T50= 
# 209
_check_null(Cyc_foutput);_T51= _tag_fat("    %s\terror (nonassociative)\n",sizeof(char),31U);_T52= _tag_fat(_T8C,sizeof(void*),1);Cyc_fprintf(_T50,_T51,_T52);}_TL2F:
# 204
 j= j + 1;goto _TL32;_TL31:
# 213
 if(j <= 0)goto _TL36;_T53= 
_check_null(Cyc_foutput);Cyc_putc(10,_T53);goto _TL37;_TL36: _TL37:;}goto _TL2E;_TL2D: _TL2E: _T54= Cyc_consistent;_T55= state;_T56= _check_fat_subscript(_T54,sizeof(char),_T55);_T57= (char*)_T56;_T58= *_T57;
# 217
if(!_T58)goto _TL38;if(redp==0)goto _TL38;_T59= redp;_T5A= _T59->rules;_T5B= _check_fat_subscript(_T5A,sizeof(short),0);_T5C= (short*)_T5B;_T5D= *_T5C;
# 219
rule= (int)_T5D;_T5E= Cyc_rlhs;_T5F= rule;_T60= _check_fat_subscript(_T5E,sizeof(short),_T5F);_T61= (short*)_T60;_T62= *_T61;
symbol= (int)_T62;{struct Cyc_Int_pa_PrintArg_struct _T8B;_T8B.tag= 1;
# 222
_T8B.f1= rule;_T63= _T8B;}{struct Cyc_Int_pa_PrintArg_struct _T8B=_T63;{struct Cyc_String_pa_PrintArg_struct _T8C;_T8C.tag= 0;_T65= Cyc_tags;_T66= symbol;_T67= _check_fat_subscript(_T65,sizeof(struct _fat_ptr),_T66);_T68= (struct _fat_ptr*)_T67;_T69= *_T68;_T8C.f1= _T69;_T64= _T8C;}{struct Cyc_String_pa_PrintArg_struct _T8C=_T64;void*_T8D[2];_T8D[0]= & _T8B;_T8D[1]= & _T8C;_T6A= 
# 221
_check_null(Cyc_foutput);_T6B= _tag_fat("    $default\treduce using rule %d (%s)\n\n",sizeof(char),41U);_T6C= _tag_fat(_T8D,sizeof(void*),2);Cyc_fprintf(_T6A,_T6B,_T6C);}}goto _TL39;
# 224
_TL38: _T6D= redp;_T6E= (uintptr_t)_T6D;if(!_T6E)goto _TL3A;
# 226
Cyc_print_reductions(state);goto _TL3B;_TL3A: _TL3B: _TL39:
# 229
 if(i >= k)goto _TL3C;
# 231
_TL41: if(i < k)goto _TL3F;else{goto _TL40;}
# 233
_TL3F: _T6F= _check_null(shiftp);_T70= _T6F->shifts;_T71= i;_T72= _check_fat_subscript(_T70,sizeof(short),_T71);_T73= (short*)_T72;_T74= *_T73;if(_T74)goto _TL42;else{goto _TL44;}_TL44: goto _TL3E;_TL42: _T75= shiftp;_T76= _T75->shifts;_T77= _T76.curr;_T78= (short*)_T77;_T79= i;_T7A= _T78[_T79];
state1= (int)_T7A;_T7B= Cyc_accessing_symbol;_T7C= state1;_T7D= _check_fat_subscript(_T7B,sizeof(short),_T7C);_T7E= (short*)_T7D;_T7F= *_T7E;
symbol= (int)_T7F;{struct Cyc_String_pa_PrintArg_struct _T8B;_T8B.tag= 0;_T81= Cyc_tags;_T82= symbol;_T83= _check_fat_subscript(_T81,sizeof(struct _fat_ptr),_T82);_T84= (struct _fat_ptr*)_T83;_T85= *_T84;
# 237
_T8B.f1= _T85;_T80= _T8B;}{struct Cyc_String_pa_PrintArg_struct _T8B=_T80;{struct Cyc_Int_pa_PrintArg_struct _T8C;_T8C.tag= 1;_T8C.f1= state1;_T86= _T8C;}{struct Cyc_Int_pa_PrintArg_struct _T8C=_T86;void*_T8D[2];_T8D[0]= & _T8B;_T8D[1]= & _T8C;_T87= _check_null(Cyc_foutput);_T88= _tag_fat("    %s\tgo to state %d\n",sizeof(char),23U);_T89= _tag_fat(_T8D,sizeof(void*),2);Cyc_fprintf(_T87,_T88,_T89);}}_TL3E:
# 231
 i= i + 1;goto _TL41;_TL40: _T8A= 
# 240
_check_null(Cyc_foutput);Cyc_putc(10,_T8A);goto _TL3D;_TL3C: _TL3D:;}
# 249
void Cyc_print_grammar (void){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;int _T2;unsigned char*_T3;short*_T4;short _T5;int _T6;struct Cyc_Int_pa_PrintArg_struct _T7;struct Cyc_String_pa_PrintArg_struct _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;unsigned char*_TB;short*_TC;int _TD;short _TE;int _TF;unsigned char*_T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;struct Cyc___cycFILE*_T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;int _T18;unsigned char*_T19;short*_T1A;short _T1B;int _T1C;struct _fat_ptr _T1D;unsigned char*_T1E;short*_T1F;short _T20;int _T21;struct _fat_ptr _T22;unsigned char*_T23;short*_T24;short _T25;int _T26;struct Cyc_String_pa_PrintArg_struct _T27;struct _fat_ptr _T28;struct _fat_ptr*_T29;struct _fat_ptr _T2A;unsigned char*_T2B;short*_T2C;short _T2D;int _T2E;unsigned char*_T2F;struct _fat_ptr*_T30;struct _fat_ptr _T31;struct Cyc___cycFILE*_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct Cyc___cycFILE*_T35;struct Cyc___cycFILE*_T36;struct Cyc___cycFILE*_T37;struct Cyc_String_pa_PrintArg_struct _T38;struct _fat_ptr _T39;unsigned char*_T3A;struct _fat_ptr*_T3B;struct _fat_ptr _T3C;struct Cyc___cycFILE*_T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;int _T40;struct _fat_ptr _T41;int _T42;unsigned char*_T43;short*_T44;short _T45;int _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;struct _fat_ptr _T49;int _T4A;unsigned char*_T4B;short*_T4C;short _T4D;int _T4E;unsigned char*_T4F;struct _fat_ptr*_T50;struct _fat_ptr _T51;struct _fat_ptr _T52;unsigned long _T53;struct Cyc_String_pa_PrintArg_struct _T54;struct _fat_ptr _T55;struct _fat_ptr _T56;int _T57;unsigned char*_T58;short*_T59;short _T5A;int _T5B;unsigned char*_T5C;struct _fat_ptr*_T5D;struct _fat_ptr _T5E;struct Cyc___cycFILE*_T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;int _T62;unsigned long _T63;unsigned long _T64;unsigned long _T65;struct Cyc_String_pa_PrintArg_struct _T66;struct Cyc___cycFILE*_T67;struct _fat_ptr _T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;unsigned char*_T6B;char*_T6C;unsigned _T6D;unsigned char*_T6E;char*_T6F;struct _fat_ptr _T70;struct Cyc_Int_pa_PrintArg_struct _T71;struct _fat_ptr _T72;struct _fat_ptr _T73;struct _fat_ptr _T74;struct _fat_ptr _T75;int _T76;unsigned char*_T77;short*_T78;short _T79;int _T7A;struct _fat_ptr _T7B;unsigned char*_T7C;short*_T7D;short _T7E;int _T7F;struct _fat_ptr _T80;unsigned char*_T81;short*_T82;short _T83;int _T84;struct _fat_ptr _T85;int _T86;unsigned char*_T87;short*_T88;short _T89;int _T8A;int _T8B;unsigned long _T8C;unsigned long _T8D;unsigned long _T8E;struct Cyc_String_pa_PrintArg_struct _T8F;struct Cyc___cycFILE*_T90;struct _fat_ptr _T91;struct _fat_ptr _T92;struct _fat_ptr _T93;unsigned char*_T94;char*_T95;unsigned _T96;unsigned char*_T97;char*_T98;struct _fat_ptr _T99;struct _fat_ptr _T9A;struct Cyc_Int_pa_PrintArg_struct _T9B;struct _fat_ptr _T9C;struct _fat_ptr _T9D;struct _fat_ptr*_T9E;struct Cyc_String_pa_PrintArg_struct _T9F;struct Cyc___cycFILE*_TA0;struct _fat_ptr _TA1;struct _fat_ptr _TA2;struct _fat_ptr _TA3;struct _fat_ptr _TA4;int _TA5;unsigned char*_TA6;struct _fat_ptr*_TA7;struct _fat_ptr _TA8;struct _fat_ptr _TA9;unsigned long _TAA;struct Cyc_String_pa_PrintArg_struct _TAB;struct _fat_ptr _TAC;int _TAD;unsigned char*_TAE;struct _fat_ptr*_TAF;struct _fat_ptr _TB0;struct Cyc___cycFILE*_TB1;struct _fat_ptr _TB2;struct _fat_ptr _TB3;int _TB4;unsigned long _TB5;unsigned long _TB6;unsigned long _TB7;struct Cyc_String_pa_PrintArg_struct _TB8;struct Cyc___cycFILE*_TB9;struct _fat_ptr _TBA;struct _fat_ptr _TBB;struct _fat_ptr _TBC;unsigned char*_TBD;char*_TBE;unsigned _TBF;unsigned char*_TC0;char*_TC1;struct _fat_ptr _TC2;struct Cyc_Int_pa_PrintArg_struct _TC3;struct _fat_ptr _TC4;struct _fat_ptr _TC5;struct _fat_ptr _TC6;struct _fat_ptr _TC7;int _TC8;unsigned char*_TC9;short*_TCA;short _TCB;int _TCC;struct _fat_ptr _TCD;unsigned char*_TCE;short*_TCF;short _TD0;int _TD1;struct _fat_ptr _TD2;unsigned char*_TD3;short*_TD4;short _TD5;int _TD6;int _TD7;int _TD8;unsigned long _TD9;unsigned long _TDA;unsigned long _TDB;struct Cyc_String_pa_PrintArg_struct _TDC;struct Cyc___cycFILE*_TDD;struct _fat_ptr _TDE;struct _fat_ptr _TDF;struct _fat_ptr _TE0;unsigned char*_TE1;char*_TE2;unsigned _TE3;unsigned char*_TE4;char*_TE5;struct _fat_ptr _TE6;struct _fat_ptr _TE7;struct Cyc_Int_pa_PrintArg_struct _TE8;struct _fat_ptr _TE9;struct _fat_ptr _TEA;struct _fat_ptr*_TEB;struct Cyc_String_pa_PrintArg_struct _TEC;struct Cyc___cycFILE*_TED;struct _fat_ptr _TEE;struct _fat_ptr _TEF;struct Cyc___cycFILE*_TF0;int _TF1;int _TF2;struct _fat_ptr _TF3;int _TF4;unsigned char*_TF5;short*_TF6;short _TF7;int _TF8;int _TF9;struct _fat_ptr _TFA;struct _fat_ptr _TFB;int _TFC;unsigned char*_TFD;short*_TFE;short _TFF;int _T100;struct _fat_ptr _T101;unsigned char*_T102;short*_T103;short _T104;int _T105;struct _fat_ptr _T106;unsigned char*_T107;short*_T108;short _T109;int _T10A;int _T10B;struct _fat_ptr*_T10C;struct _fat_ptr _T10D;struct Cyc_String_pa_PrintArg_struct _T10E;struct _fat_ptr _T10F;int _T110;unsigned char*_T111;struct _fat_ptr*_T112;struct _fat_ptr _T113;struct Cyc___cycFILE*_T114;struct _fat_ptr _T115;struct _fat_ptr _T116;struct _fat_ptr _T117;int _T118;unsigned char*_T119;struct _fat_ptr*_T11A;struct _fat_ptr _T11B;struct _fat_ptr _T11C;unsigned long _T11D;struct _fat_ptr _T11E;struct Cyc_Int_pa_PrintArg_struct _T11F;struct _fat_ptr _T120;struct _fat_ptr _T121;int _T122;unsigned long _T123;unsigned long _T124;unsigned long _T125;struct Cyc_String_pa_PrintArg_struct _T126;struct Cyc___cycFILE*_T127;struct _fat_ptr _T128;struct _fat_ptr _T129;struct _fat_ptr _T12A;unsigned char*_T12B;char*_T12C;unsigned _T12D;unsigned char*_T12E;char*_T12F;int _T130;unsigned long _T131;unsigned long _T132;unsigned long _T133;struct Cyc_String_pa_PrintArg_struct _T134;struct Cyc___cycFILE*_T135;struct _fat_ptr _T136;struct _fat_ptr _T137;struct _fat_ptr _T138;unsigned char*_T139;char*_T13A;unsigned _T13B;unsigned char*_T13C;char*_T13D;struct _fat_ptr _T13E;struct _fat_ptr _T13F;int _T140;unsigned long _T141;unsigned long _T142;unsigned long _T143;struct Cyc_String_pa_PrintArg_struct _T144;struct Cyc___cycFILE*_T145;struct _fat_ptr _T146;struct _fat_ptr _T147;struct _fat_ptr _T148;unsigned char*_T149;char*_T14A;unsigned _T14B;unsigned char*_T14C;char*_T14D;struct _fat_ptr _T14E;int _T14F;unsigned char*_T150;short*_T151;short _T152;int _T153;int _T154;struct _fat_ptr _T155;struct _fat_ptr _T156;struct Cyc_Int_pa_PrintArg_struct _T157;struct _fat_ptr _T158;struct _fat_ptr _T159;struct _fat_ptr _T15A;struct _fat_ptr _T15B;int _T15C;unsigned long _T15D;unsigned long _T15E;unsigned long _T15F;struct Cyc_String_pa_PrintArg_struct _T160;struct Cyc___cycFILE*_T161;struct _fat_ptr _T162;struct _fat_ptr _T163;struct _fat_ptr _T164;unsigned char*_T165;char*_T166;unsigned _T167;unsigned char*_T168;char*_T169;struct _fat_ptr _T16A;struct _fat_ptr _T16B;struct _fat_ptr _T16C;struct _fat_ptr _T16D;unsigned char*_T16E;short*_T16F;int _T170;short _T171;int _T172;struct _fat_ptr _T173;unsigned char*_T174;short*_T175;short _T176;int _T177;struct _fat_ptr _T178;unsigned char*_T179;short*_T17A;short _T17B;int _T17C;int _T17D;int _T17E;unsigned long _T17F;unsigned long _T180;unsigned long _T181;struct Cyc_String_pa_PrintArg_struct _T182;struct Cyc___cycFILE*_T183;struct _fat_ptr _T184;struct _fat_ptr _T185;struct _fat_ptr _T186;unsigned char*_T187;char*_T188;unsigned _T189;unsigned char*_T18A;char*_T18B;struct _fat_ptr _T18C;struct _fat_ptr _T18D;struct Cyc_Int_pa_PrintArg_struct _T18E;struct _fat_ptr _T18F;struct _fat_ptr _T190;struct _fat_ptr*_T191;struct Cyc_String_pa_PrintArg_struct _T192;struct Cyc___cycFILE*_T193;struct _fat_ptr _T194;struct _fat_ptr _T195;
# 252
int i;int j;
struct _fat_ptr rule;
struct _fat_ptr buffer;
int column=0;_T0= 
# 258
_check_null(Cyc_foutput);Cyc_fputs("\nGrammar\n",_T0);
i= 1;_TL48: if(i <= Cyc_nrules)goto _TL46;else{goto _TL47;}
# 261
_TL46: _T1= Cyc_rlhs;_T2= i;_T3= _check_fat_subscript(_T1,sizeof(short),_T2);_T4= (short*)_T3;_T5= *_T4;_T6= (int)_T5;if(_T6 < 0)goto _TL49;{struct Cyc_Int_pa_PrintArg_struct _T196;_T196.tag= 1;
# 263
_T196.f1= i;_T7= _T196;}{struct Cyc_Int_pa_PrintArg_struct _T196=_T7;{struct Cyc_String_pa_PrintArg_struct _T197;_T197.tag= 0;_T9= Cyc_tags;_TA= Cyc_rlhs;_TB= _TA.curr;_TC= (short*)_TB;_TD= i;_TE= _TC[_TD];_TF= (int)_TE;_T10= _check_fat_subscript(_T9,sizeof(struct _fat_ptr),_TF);_T11= (struct _fat_ptr*)_T10;_T12= *_T11;_T197.f1= _T12;_T8= _T197;}{struct Cyc_String_pa_PrintArg_struct _T197=_T8;void*_T198[2];_T198[0]= & _T196;_T198[1]= & _T197;_T13= _check_null(Cyc_foutput);_T14= _tag_fat("rule %-4d %s ->",sizeof(char),16U);_T15= _tag_fat(_T198,sizeof(void*),2);Cyc_fprintf(_T13,_T14,_T15);}}_T16= Cyc_ritem;_T17= Cyc_rrhs;_T18= i;_T19= _check_fat_subscript(_T17,sizeof(short),_T18);_T1A= (short*)_T19;_T1B= *_T1A;_T1C= (int)_T1B;
# 266
rule= _fat_ptr_plus(_T16,sizeof(short),_T1C);_T1D= rule;_T1E= _check_fat_subscript(_T1D,sizeof(short),0U);_T1F= (short*)_T1E;_T20= *_T1F;_T21= (int)_T20;
if(_T21 <= 0)goto _TL4B;
_TL4D: _T22= rule;_T23= _check_fat_subscript(_T22,sizeof(short),0U);_T24= (short*)_T23;_T25= *_T24;_T26= (int)_T25;if(_T26 > 0)goto _TL4E;else{goto _TL4F;}
_TL4E:{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_T28= Cyc_tags;_T29= & rule;_T2A= _fat_ptr_inplace_plus_post(_T29,sizeof(short),1);_T2B= _T2A.curr;_T2C= (short*)_T2B;_T2D= *_T2C;_T2E= (int)_T2D;_T2F= _check_fat_subscript(_T28,sizeof(struct _fat_ptr),_T2E);_T30= (struct _fat_ptr*)_T2F;_T31= *_T30;_T196.f1= _T31;_T27= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_T27;void*_T197[1];_T197[0]= & _T196;_T32= _check_null(Cyc_foutput);_T33= _tag_fat(" %s",sizeof(char),4U);_T34= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_T32,_T33,_T34);}goto _TL4D;_TL4F: goto _TL4C;
# 271
_TL4B: _T35= _check_null(Cyc_foutput);Cyc_fputs("\t\t/* empty */",_T35);_TL4C: _T36= 
_check_null(Cyc_foutput);Cyc_putc(10,_T36);goto _TL4A;_TL49: _TL4A:
# 259
 i= i + 1;goto _TL48;_TL47: _T37= 
# 276
_check_null(Cyc_foutput);Cyc_fputs("\nTerminals, with rules where they appear\n\n",_T37);{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_T39= Cyc_tags;_T3A= _check_fat_subscript(_T39,sizeof(struct _fat_ptr),0);_T3B= (struct _fat_ptr*)_T3A;_T3C= *_T3B;
_T196.f1= _T3C;_T38= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_T38;void*_T197[1];_T197[0]= & _T196;_T3D= _check_null(Cyc_foutput);_T3E= _tag_fat("%s (-1)\n",sizeof(char),9U);_T3F= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_T3D,_T3E,_T3F);}_T40= Cyc_translations;
if(!_T40)goto _TL50;
# 280
i= 0;_TL55: if(i <= Cyc_max_user_token_number)goto _TL53;else{goto _TL54;}
_TL53: _T41= Cyc_token_translations;_T42= i;_T43= _check_fat_subscript(_T41,sizeof(short),_T42);_T44= (short*)_T43;_T45= *_T44;_T46= (int)_T45;if(_T46==2)goto _TL56;_T47= 
# 284
_tag_fat("",sizeof(char),1U);buffer= Cyc_strdup(_T47);_T48= Cyc_tags;_T49= Cyc_token_translations;_T4A= i;_T4B= _check_fat_subscript(_T49,sizeof(short),_T4A);_T4C= (short*)_T4B;_T4D= *_T4C;_T4E= (int)_T4D;_T4F= _check_fat_subscript(_T48,sizeof(struct _fat_ptr),_T4E);_T50= (struct _fat_ptr*)_T4F;_T51= *_T50;_T52= _T51;_T53= 
Cyc_strlen(_T52);column= (int)_T53;{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_T55= Cyc_tags;_T56= Cyc_token_translations;_T57= i;_T58= _check_fat_subscript(_T56,sizeof(short),_T57);_T59= (short*)_T58;_T5A= *_T59;_T5B= (int)_T5A;_T5C= _check_fat_subscript(_T55,sizeof(struct _fat_ptr),_T5B);_T5D= (struct _fat_ptr*)_T5C;_T5E= *_T5D;
_T196.f1= _T5E;_T54= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_T54;void*_T197[1];_T197[0]= & _T196;_T5F= _check_null(Cyc_foutput);_T60= _tag_fat("%s",sizeof(char),3U);_T61= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_T5F,_T60,_T61);}_T62= column;_T63= (unsigned long)_T62;_T64= 
Cyc_strlen(buffer);_T65= _T63 + _T64;if(_T65 <= 50UL)goto _TL58;{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_T196.f1= buffer;_T66= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_T66;void*_T197[1];_T197[0]= & _T196;_T67= _check_null(Cyc_foutput);_T68= _tag_fat("%s\n   ",sizeof(char),7U);_T69= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_T67,_T68,_T69);}column= 3;_T6A= buffer;{struct _fat_ptr _T196=_fat_ptr_plus(_T6A,sizeof(char),0);_T6B= _check_fat_subscript(_T196,sizeof(char),0U);_T6C= (char*)_T6B;{char _T197=*_T6C;char _T198='\000';_T6D= _get_fat_size(_T196,sizeof(char));if(_T6D!=1U)goto _TL5A;if(_T197!=0)goto _TL5A;if(_T198==0)goto _TL5A;_throw_arraybounds();goto _TL5B;_TL5A: _TL5B: _T6E= _T196.curr;_T6F= (char*)_T6E;*_T6F= _T198;}}goto _TL59;_TL58: _TL59:{struct Cyc_Int_pa_PrintArg_struct _T196;_T196.tag= 1;
# 289
_T196.f1= i;_T71= _T196;}{struct Cyc_Int_pa_PrintArg_struct _T196=_T71;void*_T197[1];_T197[0]= & _T196;_T72= _tag_fat(" (%d)",sizeof(char),6U);_T73= _tag_fat(_T197,sizeof(void*),1);_T70= Cyc_aprintf(_T72,_T73);}buffer= _T70;
# 291
j= 1;_TL5F: if(j <= Cyc_nrules)goto _TL5D;else{goto _TL5E;}
# 295
_TL5D: _T74= Cyc_ritem;_T75= Cyc_rrhs;_T76= j;_T77= _check_fat_subscript(_T75,sizeof(short),_T76);_T78= (short*)_T77;_T79= *_T78;_T7A= (int)_T79;rule= _fat_ptr_plus(_T74,sizeof(short),_T7A);_TL63: _T7B= rule;_T7C= _check_fat_subscript(_T7B,sizeof(short),0U);_T7D= (short*)_T7C;_T7E= *_T7D;_T7F= (int)_T7E;if(_T7F > 0)goto _TL61;else{goto _TL62;}
_TL61: _T80= rule;_T81= _T80.curr;_T82= (short*)_T81;_T83= *_T82;_T84= (int)_T83;_T85= Cyc_token_translations;_T86= i;_T87= _check_fat_subscript(_T85,sizeof(short),_T86);_T88= (short*)_T87;_T89= *_T88;_T8A= (int)_T89;if(_T84!=_T8A)goto _TL64;_T8B= column;_T8C= (unsigned long)_T8B;_T8D= 
# 298
Cyc_strlen(buffer);_T8E= _T8C + _T8D;if(_T8E <= 65UL)goto _TL66;{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_T196.f1= buffer;_T8F= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_T8F;void*_T197[1];_T197[0]= & _T196;_T90= _check_null(Cyc_foutput);_T91= _tag_fat("%s\n   ",sizeof(char),7U);_T92= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_T90,_T91,_T92);}column= 3;_T93= buffer;{struct _fat_ptr _T196=_fat_ptr_plus(_T93,sizeof(char),0);_T94= _check_fat_subscript(_T196,sizeof(char),0U);_T95= (char*)_T94;{char _T197=*_T95;char _T198='\000';_T96= _get_fat_size(_T196,sizeof(char));if(_T96!=1U)goto _TL68;if(_T197!=0)goto _TL68;if(_T198==0)goto _TL68;_throw_arraybounds();goto _TL69;_TL68: _TL69: _T97= _T196.curr;_T98= (char*)_T97;*_T98= _T198;}}goto _TL67;_TL66: _TL67: _T99= buffer;{struct Cyc_Int_pa_PrintArg_struct _T196;_T196.tag= 1;
# 300
_T196.f1= j;_T9B= _T196;}{struct Cyc_Int_pa_PrintArg_struct _T196=_T9B;void*_T197[1];_T197[0]= & _T196;_T9C= _tag_fat(" %d",sizeof(char),4U);_T9D= _tag_fat(_T197,sizeof(void*),1);_T9A= Cyc_aprintf(_T9C,_T9D);}buffer= Cyc_strconcat(_T99,_T9A);goto _TL62;_TL64: _T9E= & rule;
# 295
_fat_ptr_inplace_plus(_T9E,sizeof(short),1);goto _TL63;_TL62:
# 291
 j= j + 1;goto _TL5F;_TL5E:{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;
# 304
_T196.f1= buffer;_T9F= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_T9F;void*_T197[1];_T197[0]= & _T196;_TA0= _check_null(Cyc_foutput);_TA1= _tag_fat("%s\n",sizeof(char),4U);_TA2= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_TA0,_TA1,_TA2);}goto _TL57;_TL56: _TL57:
# 280
 i= i + 1;goto _TL55;_TL54: goto _TL51;
# 308
_TL50: i= 1;_TL6D: if(i < Cyc_ntokens)goto _TL6B;else{goto _TL6C;}
# 311
_TL6B: _TA3= _tag_fat("",sizeof(char),1U);buffer= Cyc_strdup(_TA3);_TA4= Cyc_tags;_TA5= i;_TA6= _check_fat_subscript(_TA4,sizeof(struct _fat_ptr),_TA5);_TA7= (struct _fat_ptr*)_TA6;_TA8= *_TA7;_TA9= _TA8;_TAA= 
Cyc_strlen(_TA9);column= (int)_TAA;{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_TAC= Cyc_tags;_TAD= i;_TAE= _check_fat_subscript(_TAC,sizeof(struct _fat_ptr),_TAD);_TAF= (struct _fat_ptr*)_TAE;_TB0= *_TAF;
_T196.f1= _TB0;_TAB= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_TAB;void*_T197[1];_T197[0]= & _T196;_TB1= _check_null(Cyc_foutput);_TB2= _tag_fat("%s",sizeof(char),3U);_TB3= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_TB1,_TB2,_TB3);}_TB4= column;_TB5= (unsigned long)_TB4;_TB6= 
Cyc_strlen(buffer);_TB7= _TB5 + _TB6;if(_TB7 <= 50UL)goto _TL6E;{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_T196.f1= buffer;_TB8= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_TB8;void*_T197[1];_T197[0]= & _T196;_TB9= _check_null(Cyc_foutput);_TBA= _tag_fat("%s\n   ",sizeof(char),7U);_TBB= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_TB9,_TBA,_TBB);}column= 3;_TBC= buffer;{struct _fat_ptr _T196=_fat_ptr_plus(_TBC,sizeof(char),0);_TBD= _check_fat_subscript(_T196,sizeof(char),0U);_TBE= (char*)_TBD;{char _T197=*_TBE;char _T198='\000';_TBF= _get_fat_size(_T196,sizeof(char));if(_TBF!=1U)goto _TL70;if(_T197!=0)goto _TL70;if(_T198==0)goto _TL70;_throw_arraybounds();goto _TL71;_TL70: _TL71: _TC0= _T196.curr;_TC1= (char*)_TC0;*_TC1= _T198;}}goto _TL6F;_TL6E: _TL6F:{struct Cyc_Int_pa_PrintArg_struct _T196;_T196.tag= 1;
# 316
_T196.f1= i;_TC3= _T196;}{struct Cyc_Int_pa_PrintArg_struct _T196=_TC3;void*_T197[1];_T197[0]= & _T196;_TC4= _tag_fat(" (%d)",sizeof(char),6U);_TC5= _tag_fat(_T197,sizeof(void*),1);_TC2= Cyc_aprintf(_TC4,_TC5);}buffer= _TC2;
# 318
j= 1;_TL75: if(j <= Cyc_nrules)goto _TL73;else{goto _TL74;}
# 321
_TL73: _TC6= Cyc_ritem;_TC7= Cyc_rrhs;_TC8= j;_TC9= _check_fat_subscript(_TC7,sizeof(short),_TC8);_TCA= (short*)_TC9;_TCB= *_TCA;_TCC= (int)_TCB;rule= _fat_ptr_plus(_TC6,sizeof(short),_TCC);_TL79: _TCD= rule;_TCE= _check_fat_subscript(_TCD,sizeof(short),0U);_TCF= (short*)_TCE;_TD0= *_TCF;_TD1= (int)_TD0;if(_TD1 > 0)goto _TL77;else{goto _TL78;}
_TL77: _TD2= rule;_TD3= _TD2.curr;_TD4= (short*)_TD3;_TD5= *_TD4;_TD6= (int)_TD5;_TD7= i;if(_TD6!=_TD7)goto _TL7A;_TD8= column;_TD9= (unsigned long)_TD8;_TDA= 
# 324
Cyc_strlen(buffer);_TDB= _TD9 + _TDA;if(_TDB <= 65UL)goto _TL7C;{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_T196.f1= buffer;_TDC= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_TDC;void*_T197[1];_T197[0]= & _T196;_TDD= _check_null(Cyc_foutput);_TDE= _tag_fat("%s\n   ",sizeof(char),7U);_TDF= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_TDD,_TDE,_TDF);}column= 3;_TE0= buffer;{struct _fat_ptr _T196=_fat_ptr_plus(_TE0,sizeof(char),0);_TE1= _check_fat_subscript(_T196,sizeof(char),0U);_TE2= (char*)_TE1;{char _T197=*_TE2;char _T198='\000';_TE3= _get_fat_size(_T196,sizeof(char));if(_TE3!=1U)goto _TL7E;if(_T197!=0)goto _TL7E;if(_T198==0)goto _TL7E;_throw_arraybounds();goto _TL7F;_TL7E: _TL7F: _TE4= _T196.curr;_TE5= (char*)_TE4;*_TE5= _T198;}}goto _TL7D;_TL7C: _TL7D: _TE6= buffer;{struct Cyc_Int_pa_PrintArg_struct _T196;_T196.tag= 1;
# 326
_T196.f1= j;_TE8= _T196;}{struct Cyc_Int_pa_PrintArg_struct _T196=_TE8;void*_T197[1];_T197[0]= & _T196;_TE9= _tag_fat(" %d",sizeof(char),4U);_TEA= _tag_fat(_T197,sizeof(void*),1);_TE7= Cyc_aprintf(_TE9,_TEA);}buffer= Cyc_strconcat(_TE6,_TE7);goto _TL78;_TL7A: _TEB= & rule;
# 321
_fat_ptr_inplace_plus(_TEB,sizeof(short),1);goto _TL79;_TL78:
# 318
 j= j + 1;goto _TL75;_TL74:{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;
# 330
_T196.f1= buffer;_TEC= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_TEC;void*_T197[1];_T197[0]= & _T196;_TED= _check_null(Cyc_foutput);_TEE= _tag_fat("%s\n",sizeof(char),4U);_TEF= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_TED,_TEE,_TEF);}
# 308
i= i + 1;goto _TL6D;_TL6C: _TL51: _TF0= 
# 333
_check_null(Cyc_foutput);Cyc_fputs("\nNonterminals, with rules where they appear\n\n",_TF0);
i= Cyc_ntokens;_TL83: _TF1= i;_TF2= Cyc_nsyms - 1;if(_TF1 <= _TF2)goto _TL81;else{goto _TL82;}
# 336
_TL81:{int left_count=0;int right_count=0;
# 338
j= 1;_TL87: if(j <= Cyc_nrules)goto _TL85;else{goto _TL86;}
# 340
_TL85: _TF3= Cyc_rlhs;_TF4= j;_TF5= _check_fat_subscript(_TF3,sizeof(short),_TF4);_TF6= (short*)_TF5;_TF7= *_TF6;_TF8= (int)_TF7;_TF9= i;if(_TF8!=_TF9)goto _TL88;
left_count= left_count + 1;goto _TL89;_TL88: _TL89: _TFA= Cyc_ritem;_TFB= Cyc_rrhs;_TFC= j;_TFD= _check_fat_subscript(_TFB,sizeof(short),_TFC);_TFE= (short*)_TFD;_TFF= *_TFE;_T100= (int)_TFF;
# 343
rule= _fat_ptr_plus(_TFA,sizeof(short),_T100);_TL8D: _T101= rule;_T102= _check_fat_subscript(_T101,sizeof(short),0U);_T103= (short*)_T102;_T104= *_T103;_T105= (int)_T104;if(_T105 > 0)goto _TL8B;else{goto _TL8C;}
_TL8B: _T106= rule;_T107= _T106.curr;_T108= (short*)_T107;_T109= *_T108;_T10A= (int)_T109;_T10B= i;if(_T10A!=_T10B)goto _TL8E;
# 346
right_count= right_count + 1;goto _TL8C;_TL8E: _T10C= & rule;
# 343
_fat_ptr_inplace_plus(_T10C,sizeof(short),1);goto _TL8D;_TL8C:
# 338
 j= j + 1;goto _TL87;_TL86: _T10D= 
# 352
_tag_fat("",sizeof(char),1U);buffer= Cyc_strdup(_T10D);{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_T10F= Cyc_tags;_T110= i;_T111= _check_fat_subscript(_T10F,sizeof(struct _fat_ptr),_T110);_T112= (struct _fat_ptr*)_T111;_T113= *_T112;
_T196.f1= _T113;_T10E= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_T10E;void*_T197[1];_T197[0]= & _T196;_T114= _check_null(Cyc_foutput);_T115= _tag_fat("%s",sizeof(char),3U);_T116= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_T114,_T115,_T116);}_T117= Cyc_tags;_T118= i;_T119= _check_fat_subscript(_T117,sizeof(struct _fat_ptr),_T118);_T11A= (struct _fat_ptr*)_T119;_T11B= *_T11A;_T11C= _T11B;_T11D= 
Cyc_strlen(_T11C);column= (int)_T11D;{struct Cyc_Int_pa_PrintArg_struct _T196;_T196.tag= 1;
# 356
_T196.f1= i;_T11F= _T196;}{struct Cyc_Int_pa_PrintArg_struct _T196=_T11F;void*_T197[1];_T197[0]= & _T196;_T120= _tag_fat(" (%d)",sizeof(char),6U);_T121= _tag_fat(_T197,sizeof(void*),1);_T11E= Cyc_aprintf(_T120,_T121);}buffer= _T11E;_T122= column;_T123= (unsigned long)_T122;_T124= 
Cyc_strlen(buffer);_T125= _T123 + _T124;if(_T125 <= 0UL)goto _TL90;{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_T196.f1= buffer;_T126= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_T126;void*_T197[1];_T197[0]= & _T196;_T127= _check_null(Cyc_foutput);_T128= _tag_fat("%s\n   ",sizeof(char),7U);_T129= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_T127,_T128,_T129);}column= 3;_T12A= buffer;{struct _fat_ptr _T196=_fat_ptr_plus(_T12A,sizeof(char),0);_T12B= _check_fat_subscript(_T196,sizeof(char),0U);_T12C= (char*)_T12B;{char _T197=*_T12C;char _T198='\000';_T12D= _get_fat_size(_T196,sizeof(char));if(_T12D!=1U)goto _TL92;if(_T197!=0)goto _TL92;if(_T198==0)goto _TL92;_throw_arraybounds();goto _TL93;_TL92: _TL93: _T12E= _T196.curr;_T12F= (char*)_T12E;*_T12F= _T198;}}goto _TL91;_TL90: _TL91:
# 359
 if(left_count <= 0)goto _TL94;_T130= column;_T131= (unsigned long)_T130;_T132= 
# 361
Cyc_strlen(buffer);_T133= _T131 + _T132;if(_T133 <= 50UL)goto _TL96;{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_T196.f1= buffer;_T134= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_T134;void*_T197[1];_T197[0]= & _T196;_T135= _check_null(Cyc_foutput);_T136= _tag_fat("%s\n   ",sizeof(char),7U);_T137= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_T135,_T136,_T137);}column= 3;_T138= buffer;{struct _fat_ptr _T196=_fat_ptr_plus(_T138,sizeof(char),0);_T139= _check_fat_subscript(_T196,sizeof(char),0U);_T13A= (char*)_T139;{char _T197=*_T13A;char _T198='\000';_T13B= _get_fat_size(_T196,sizeof(char));if(_T13B!=1U)goto _TL98;if(_T197!=0)goto _TL98;if(_T198==0)goto _TL98;_throw_arraybounds();goto _TL99;_TL98: _TL99: _T13C= _T196.curr;_T13D= (char*)_T13C;*_T13D= _T198;}}goto _TL97;_TL96: _TL97: _T13E= buffer;_T13F= 
# 363
_tag_fat(" on left:",sizeof(char),10U);buffer= Cyc_strconcat(_T13E,_T13F);
# 365
j= 1;_TL9D: if(j <= Cyc_nrules)goto _TL9B;else{goto _TL9C;}
# 367
_TL9B: _T140= column;_T141= (unsigned long)_T140;_T142= Cyc_strlen(buffer);_T143= _T141 + _T142;if(_T143 <= 65UL)goto _TL9E;{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_T196.f1= buffer;_T144= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_T144;void*_T197[1];_T197[0]= & _T196;_T145= _check_null(Cyc_foutput);_T146= _tag_fat("%s\n   ",sizeof(char),7U);_T147= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_T145,_T146,_T147);}column= 3;_T148= buffer;{struct _fat_ptr _T196=_fat_ptr_plus(_T148,sizeof(char),0);_T149= _check_fat_subscript(_T196,sizeof(char),0U);_T14A= (char*)_T149;{char _T197=*_T14A;char _T198='\000';_T14B= _get_fat_size(_T196,sizeof(char));if(_T14B!=1U)goto _TLA0;if(_T197!=0)goto _TLA0;if(_T198==0)goto _TLA0;_throw_arraybounds();goto _TLA1;_TLA0: _TLA1: _T14C= _T196.curr;_T14D= (char*)_T14C;*_T14D= _T198;}}goto _TL9F;_TL9E: _TL9F: _T14E= Cyc_rlhs;_T14F= j;_T150= _check_fat_subscript(_T14E,sizeof(short),_T14F);_T151= (short*)_T150;_T152= *_T151;_T153= (int)_T152;_T154= i;
if(_T153!=_T154)goto _TLA2;_T155= buffer;{struct Cyc_Int_pa_PrintArg_struct _T196;_T196.tag= 1;
# 370
_T196.f1= j;_T157= _T196;}{struct Cyc_Int_pa_PrintArg_struct _T196=_T157;void*_T197[1];_T197[0]= & _T196;_T158= _tag_fat(" %d",sizeof(char),4U);_T159= _tag_fat(_T197,sizeof(void*),1);_T156= Cyc_aprintf(_T158,_T159);}buffer= Cyc_strconcat(_T155,_T156);goto _TLA3;_TLA2: _TLA3:
# 365
 j= j + 1;goto _TL9D;_TL9C: goto _TL95;_TL94: _TL95:
# 374
 if(right_count <= 0)goto _TLA4;
# 376
if(left_count <= 0)goto _TLA6;_T15A= buffer;_T15B= 
# 378
_tag_fat(",",sizeof(char),2U);buffer= Cyc_strconcat(_T15A,_T15B);goto _TLA7;_TLA6: _TLA7: _T15C= column;_T15D= (unsigned long)_T15C;_T15E= 
Cyc_strlen(buffer);_T15F= _T15D + _T15E;if(_T15F <= 50UL)goto _TLA8;{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_T196.f1= buffer;_T160= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_T160;void*_T197[1];_T197[0]= & _T196;_T161= Cyc_foutput;_T162= _tag_fat("%s\n   ",sizeof(char),7U);_T163= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_T161,_T162,_T163);}column= 3;_T164= buffer;{struct _fat_ptr _T196=_fat_ptr_plus(_T164,sizeof(char),0);_T165= _T196.curr;_T166= (char*)_T165;{char _T197=*_T166;char _T198='\000';_T167= _get_fat_size(_T196,sizeof(char));if(_T167!=1U)goto _TLAA;if(_T197!=0)goto _TLAA;if(_T198==0)goto _TLAA;_throw_arraybounds();goto _TLAB;_TLAA: _TLAB: _T168= _T196.curr;_T169= (char*)_T168;*_T169= _T198;}}goto _TLA9;_TLA8: _TLA9: _T16A= buffer;_T16B= 
# 381
_tag_fat(" on right:",sizeof(char),11U);buffer= Cyc_strconcat(_T16A,_T16B);
j= 1;_TLAF: if(j <= Cyc_nrules)goto _TLAD;else{goto _TLAE;}
# 385
_TLAD: _T16C= Cyc_ritem;_T16D= Cyc_rrhs;_T16E= _T16D.curr;_T16F= (short*)_T16E;_T170= j;_T171= _T16F[_T170];_T172= (int)_T171;rule= _fat_ptr_plus(_T16C,sizeof(short),_T172);_TLB3: _T173= rule;_T174= _T173.curr;_T175= (short*)_T174;_T176= *_T175;_T177= (int)_T176;if(_T177 > 0)goto _TLB1;else{goto _TLB2;}
_TLB1: _T178= rule;_T179= _T178.curr;_T17A= (short*)_T179;_T17B= *_T17A;_T17C= (int)_T17B;_T17D= i;if(_T17C!=_T17D)goto _TLB4;_T17E= column;_T17F= (unsigned long)_T17E;_T180= 
# 388
Cyc_strlen(buffer);_T181= _T17F + _T180;if(_T181 <= 65UL)goto _TLB6;{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;_T196.f1= buffer;_T182= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_T182;void*_T197[1];_T197[0]= & _T196;_T183= Cyc_foutput;_T184= _tag_fat("%s\n   ",sizeof(char),7U);_T185= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_T183,_T184,_T185);}column= 3;_T186= buffer;{struct _fat_ptr _T196=_fat_ptr_plus(_T186,sizeof(char),0);_T187= _T196.curr;_T188= (char*)_T187;{char _T197=*_T188;char _T198='\000';_T189= _get_fat_size(_T196,sizeof(char));if(_T189!=1U)goto _TLB8;if(_T197!=0)goto _TLB8;if(_T198==0)goto _TLB8;_throw_arraybounds();goto _TLB9;_TLB8: _TLB9: _T18A= _T196.curr;_T18B= (char*)_T18A;*_T18B= _T198;}}goto _TLB7;_TLB6: _TLB7: _T18C= buffer;{struct Cyc_Int_pa_PrintArg_struct _T196;_T196.tag= 1;
# 390
_T196.f1= j;_T18E= _T196;}{struct Cyc_Int_pa_PrintArg_struct _T196=_T18E;void*_T197[1];_T197[0]= & _T196;_T18F= _tag_fat(" %d",sizeof(char),4U);_T190= _tag_fat(_T197,sizeof(void*),1);_T18D= Cyc_aprintf(_T18F,_T190);}buffer= Cyc_strconcat(_T18C,_T18D);goto _TLB2;_TLB4: _T191= & rule;
# 385
_fat_ptr_inplace_plus(_T191,sizeof(short),1);goto _TLB3;_TLB2:
# 382
 j= j + 1;goto _TLAF;_TLAE: goto _TLA5;_TLA4: _TLA5:{struct Cyc_String_pa_PrintArg_struct _T196;_T196.tag= 0;
# 395
_T196.f1= buffer;_T192= _T196;}{struct Cyc_String_pa_PrintArg_struct _T196=_T192;void*_T197[1];_T197[0]= & _T196;_T193= _check_null(Cyc_foutput);_T194= _tag_fat("%s\n",sizeof(char),4U);_T195= _tag_fat(_T197,sizeof(void*),1);Cyc_fprintf(_T193,_T194,_T195);}}
# 334
i= i + 1;goto _TL83;_TL82:;}
