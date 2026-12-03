#include <cyc_include.h>
 extern char Cyc_Core_Not_found[10U];struct Cyc_Core_Not_found_exn_struct{char*tag;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};extern char Cyc_Arg_Bad[4U];struct Cyc_Arg_Bad_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_Arg_Unit_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Flag_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_FlagString_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Set_spec_Arg_Spec_struct{int tag;intptr_t*f1;};struct Cyc_Arg_Clear_spec_Arg_Spec_struct{int tag;intptr_t*f1;};struct Cyc_Arg_String_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Int_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Rest_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};
# 69 "cyclone/library/std/arg.h"
extern int Cyc_Arg_current;
# 29 "cyclone/library/std/assert.h"
extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);struct Cyc___cycFILE;
# 53 "cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_IntPtr_sa_ScanfArg_struct{int tag;int*f1;};
# 196
extern int Cyc_sscanf(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);
# 298
extern int isspace(int);struct Cyc_Buffer_t;
# 49 "cyclone/library/std/buffer.h"
extern struct Cyc_Buffer_t*Cyc_Buffer_create(unsigned);
# 57
extern struct _fat_ptr Cyc_Buffer_contents(struct Cyc_Buffer_t*);
# 82
extern void Cyc_Buffer_add_substring(struct Cyc_Buffer_t*,struct _fat_ptr,int,int);
# 91
extern void Cyc_Buffer_add_string(struct Cyc_Buffer_t*,struct _fat_ptr);
# 40 "cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 53
extern int Cyc_strncmp(struct _fat_ptr,struct _fat_ptr,unsigned long);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);char Cyc_Arg_Bad[4U]="Bad";char Cyc_Arg_Error[6U]="Error";struct Cyc_Arg_Unknown_Arg_error_struct{int tag;struct _fat_ptr f1;};struct Cyc_Arg_Missing_Arg_error_struct{int tag;struct _fat_ptr f1;};struct Cyc_Arg_Message_Arg_error_struct{int tag;struct _fat_ptr f1;};struct Cyc_Arg_Wrong_Arg_error_struct{int tag;struct _fat_ptr f1;struct _fat_ptr f2;struct _fat_ptr f3;};struct _tuple0{struct _fat_ptr f0;intptr_t f1;struct _fat_ptr f2;void*f3;struct _fat_ptr f4;};
# 64 "cyclone/library/std/arg.cyc"
static void*Cyc_Arg_lookup(struct Cyc_List_List*l,struct _fat_ptr x){struct Cyc_List_List*_T0;void*_T1;struct _tuple0*_T2;struct _tuple0 _T3;struct Cyc_List_List*_T4;void*_T5;struct _tuple0*_T6;struct _tuple0 _T7;intptr_t _T8;struct _fat_ptr _T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple0*_TC;struct _tuple0 _TD;struct _fat_ptr _TE;unsigned long _TF;int _T10;struct Cyc_List_List*_T11;void*_T12;struct _tuple0*_T13;struct _tuple0 _T14;void*_T15;struct _fat_ptr _T16;struct Cyc_List_List*_T17;void*_T18;struct _tuple0*_T19;struct _tuple0 _T1A;struct _fat_ptr _T1B;int _T1C;struct Cyc_List_List*_T1D;void*_T1E;struct _tuple0*_T1F;struct _tuple0 _T20;void*_T21;struct Cyc_List_List*_T22;struct Cyc_Core_Not_found_exn_struct*_T23;void*_T24;
_TL0: if(l!=0)goto _TL1;else{goto _TL2;}
_TL1: _T0= l;_T1= _T0->hd;_T2= (struct _tuple0*)_T1;_T3= *_T2;{struct _fat_ptr flag=_T3.f0;
unsigned long len=Cyc_strlen(flag);
if(len <= 0UL)goto _TL3;_T4= l;_T5= _T4->hd;_T6= (struct _tuple0*)_T5;_T7= *_T6;_T8= _T7.f1;if(!_T8)goto _TL3;_T9= x;_TA= l;_TB= _TA->hd;_TC= (struct _tuple0*)_TB;_TD= *_TC;_TE= _TD.f0;_TF= len;_T10= 
Cyc_strncmp(_T9,_TE,_TF);if(_T10!=0)goto _TL5;_T11= l;_T12= _T11->hd;_T13= (struct _tuple0*)_T12;_T14= *_T13;_T15= _T14.f3;
return _T15;_TL5: goto _TL4;
_TL3: _T16= x;_T17= l;_T18= _T17->hd;_T19= (struct _tuple0*)_T18;_T1A= *_T19;_T1B= _T1A.f0;_T1C= Cyc_strcmp(_T16,_T1B);if(_T1C!=0)goto _TL7;_T1D= l;_T1E= _T1D->hd;_T1F= (struct _tuple0*)_T1E;_T20= *_T1F;_T21= _T20.f3;
return _T21;_TL7: _TL4: _T22= l;
l= _T22->tl;}goto _TL0;_TL2:{struct Cyc_Core_Not_found_exn_struct*_T25=_cycalloc(sizeof(struct Cyc_Core_Not_found_exn_struct));
# 75
_T25->tag= Cyc_Core_Not_found;_T23= (struct Cyc_Core_Not_found_exn_struct*)_T25;}_T24= (void*)_T23;_rethrow(_T24);}
# 84
static struct _fat_ptr Cyc_Arg_Justify_break_line(struct Cyc_Buffer_t*b,int howmuch,struct _fat_ptr s){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned long _T4;struct _fat_ptr _T5;unsigned _T6;unsigned long _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;int _TA;unsigned long _TB;unsigned long _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;int _TF;unsigned char*_T10;const char*_T11;char _T12;int _T13;int _T14;int _T15;int _T16;int _T17;unsigned long _T18;unsigned long _T19;struct _fat_ptr _T1A;unsigned char*_T1B;const char*_T1C;int _T1D;char _T1E;struct _fat_ptr _T1F;unsigned char*_T20;const char*_T21;int _T22;char _T23;int _T24;int _T25;int _T26;unsigned long _T27;unsigned long _T28;struct _fat_ptr _T29;unsigned char*_T2A;const char*_T2B;int _T2C;char _T2D;struct _fat_ptr _T2E;unsigned char*_T2F;const char*_T30;int _T31;char _T32;int _T33;int _T34;int _T35;unsigned long _T36;unsigned long _T37;struct _fat_ptr _T38;unsigned char*_T39;const char*_T3A;int _T3B;char _T3C;struct _fat_ptr _T3D;int _T3E;struct _fat_ptr _T3F;_T0= s;_T1= _T0.curr;_T2= (char*)_T1;
if(_T2!=0)goto _TL9;_T3= 
_tag_fat(0,0,0);return _T3;_TL9:
 if(howmuch >= 0)goto _TLB;
howmuch= 0;goto _TLC;_TLB: _TLC: {
unsigned long len=Cyc_strlen(s);_T4= len;_T5= s;_T6= 
_get_fat_size(_T5,sizeof(char));_T7= (unsigned long)_T6;if(_T4 > _T7)goto _TLD;goto _TLE;_TLD: _T8= _tag_fat("len <= numelts(s)",sizeof(char),18U);_T9= _tag_fat("cyclone/library/std/arg.cyc",sizeof(char),28U);Cyc___assert_fail(_T8,_T9,90U);_TLE: _TA= howmuch;_TB= (unsigned long)_TA;_TC= len;
if(_TB <= _TC)goto _TLF;
Cyc_Buffer_add_string(b,s);_TD= 
_tag_fat(0,0,0);return _TD;_TLF: {
# 97
int i;
i= howmuch - 1;_TL14: if(i >= 0)goto _TL15;else{goto _TL13;}_TL15: _TE= s;_TF= i;_T10= _check_fat_subscript(_TE,sizeof(char),_TF);_T11= (const char*)_T10;_T12= *_T11;_T13= (int)_T12;_T14= isspace(_T13);if(_T14)goto _TL13;else{goto _TL12;}
_TL12:
# 98
 i= i + -1;goto _TL14;_TL13:
# 102
 if(i >= 0)goto _TL16;_T16= howmuch;
if(!_T16)goto _TL18;_T15= howmuch - 1;goto _TL19;_TL18: _T15= 0;_TL19: i= _T15;_TL1D: _T17= i;_T18= (unsigned long)_T17;_T19= len;if(_T18 < _T19)goto _TL1F;else{goto _TL1C;}_TL1F: _T1A= s;_T1B= _T1A.curr;_T1C= (const char*)_T1B;_T1D= i;_T1E= _T1C[_T1D];if(_T1E)goto _TL1E;else{goto _TL1C;}_TL1E: _T1F= s;_T20= _T1F.curr;_T21= (const char*)_T20;_T22= i;_T23= _T21[_T22];_T24= (int)_T23;_T25= isspace(_T24);if(_T25)goto _TL1C;else{goto _TL1B;}
_TL1B:
# 103
 i= i + 1;goto _TL1D;_TL1C: goto _TL17;_TL16: _TL17:
# 108
 Cyc_Buffer_add_substring(b,s,0,i);{
# 111
struct _fat_ptr whatsleft=_tag_fat(0,0,0);
# 113
_TL23: _T26= i;_T27= (unsigned long)_T26;_T28= len;if(_T27 < _T28)goto _TL25;else{goto _TL22;}_TL25: _T29= s;_T2A= _T29.curr;_T2B= (const char*)_T2A;_T2C= i;_T2D= _T2B[_T2C];if(_T2D)goto _TL24;else{goto _TL22;}_TL24: _T2E= s;_T2F= _T2E.curr;_T30= (const char*)_T2F;_T31= i;_T32= _T30[_T31];_T33= (int)_T32;_T34= isspace(_T33);if(_T34)goto _TL21;else{goto _TL22;}
_TL21:
# 113
 i= i + 1;goto _TL23;_TL22: _T35= i;_T36= (unsigned long)_T35;_T37= len;
# 115
if(_T36 >= _T37)goto _TL26;_T38= s;_T39= _T38.curr;_T3A= (const char*)_T39;_T3B= i;_T3C= _T3A[_T3B];if(!_T3C)goto _TL26;_T3D= s;_T3E= i;
whatsleft= _fat_ptr_plus(_T3D,sizeof(char),_T3E);goto _TL27;_TL26: _TL27: _T3F= whatsleft;
return _T3F;}}}}
# 125
void Cyc_Arg_Justify_justify_b(struct Cyc_Buffer_t*b,int indent,int margin,struct _fat_ptr item,struct _fat_ptr desc){struct _fat_ptr _T0;unsigned char*_T1;char*_T2;struct _fat_ptr _T3;unsigned char*_T4;char*_T5;struct _fat_ptr _T6;int _T7;unsigned _T8;char*_T9;unsigned _TA;unsigned _TB;unsigned _TC;int _TD;unsigned _TE;struct _fat_ptr _TF;unsigned _T10;int _T11;unsigned char*_T12;char*_T13;char _T14;unsigned _T15;unsigned char*_T16;char*_T17;unsigned long _T18;unsigned long _T19;int _T1A;unsigned long _T1B;struct _fat_ptr _T1C;int _T1D;unsigned long _T1E;unsigned long _T1F;unsigned long _T20;unsigned long _T21;unsigned _T22;char*_T23;unsigned _T24;unsigned _T25;unsigned _T26;unsigned long _T27;int _T28;unsigned long _T29;unsigned long _T2A;unsigned long _T2B;struct _fat_ptr _T2C;unsigned _T2D;int _T2E;unsigned char*_T2F;char*_T30;unsigned _T31;unsigned char*_T32;char*_T33;struct _fat_ptr _T34;unsigned char*_T35;char*_T36;struct Cyc_Buffer_t*_T37;int _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;unsigned char*_T3B;char*_T3C;struct Cyc_Buffer_t*_T3D;struct _fat_ptr _T3E;_T0= item;_T1= _T0.curr;_T2= (char*)_T1;
if(_T2==0)goto _TL28;
Cyc_Buffer_add_string(b,item);goto _TL29;_TL28: _TL29: _T3= desc;_T4= _T3.curr;_T5= (char*)_T4;
if(_T5!=0)goto _TL2A;
return;_TL2A:
 if(indent >= 0)goto _TL2C;
indent= 0;goto _TL2D;_TL2C: _TL2D:
 if(margin >= 0)goto _TL2E;
margin= 0;goto _TL2F;_TL2E: _TL2F: _T7= indent + 2;_T8= (unsigned)_T7;{unsigned _T3F=_T8 + 1U;_TA= _check_times(_T3F,sizeof(char));{char*_T40=_cycalloc_atomic(_TA);{unsigned _T41=_T3F - 1U;unsigned i;i= 0;_TL33: if(i < _T41)goto _TL31;else{goto _TL32;}_TL31: _TB= i;
# 136
_T40[_TB]= '\000';i= i + 1;goto _TL33;_TL32: _T40[_T41]= 0;}_T9= (char*)_T40;}_T6= _tag_fat(_T9,sizeof(char),_T3F);}{struct _fat_ptr indentstr=_T6;{
unsigned i=0U;_TL37: _TC= i;_TD= indent + 1;_TE= (unsigned)_TD;if(_TC < _TE)goto _TL35;else{goto _TL36;}
_TL35: _TF= indentstr;_T10= i;_T11= (int)_T10;{struct _fat_ptr _T3F=_fat_ptr_plus(_TF,sizeof(char),_T11);_T12= _check_fat_subscript(_T3F,sizeof(char),0U);_T13= (char*)_T12;{char _T40=*_T13;if(i!=0U)goto _TL38;_T14= '\n';goto _TL39;_TL38: _T14= ' ';_TL39: {char _T41=_T14;_T15= _get_fat_size(_T3F,sizeof(char));if(_T15!=1U)goto _TL3A;if(_T40!=0)goto _TL3A;if(_T41==0)goto _TL3A;_throw_arraybounds();goto _TL3B;_TL3A: _TL3B: _T16= _T3F.curr;_T17= (char*)_T16;*_T17= _T41;}}}
# 137
i= i + 1;goto _TL37;_TL36:;}{
# 139
unsigned long itemlen=Cyc_strlen(item);
struct _fat_ptr itemsep;_T18= 
Cyc_strlen(desc);if(_T18 <= 0UL)goto _TL3C;_T19= itemlen + 1UL;_T1A= indent;_T1B= (unsigned long)_T1A;
if(_T19 <= _T1B)goto _TL3E;
itemsep= indentstr;goto _TL3F;
# 145
_TL3E: _T1D= indent;_T1E= (unsigned long)_T1D;_T1F= itemlen;_T20= _T1E - _T1F;_T21= _T20 + 1UL;_T22= (unsigned)_T21;{unsigned _T3F=_T22 + 1U;_T24= _check_times(_T3F,sizeof(char));{char*_T40=_cycalloc_atomic(_T24);{unsigned _T41=_T3F - 1U;unsigned i;i= 0;_TL43: if(i < _T41)goto _TL41;else{goto _TL42;}_TL41: _T25= i;_T40[_T25]= '\000';i= i + 1;goto _TL43;_TL42: _T40[_T41]= 0;}_T23= (char*)_T40;}_T1C= _tag_fat(_T23,sizeof(char),_T3F);}{struct _fat_ptr temp=_T1C;{
unsigned i=0U;_TL47: _T26= i;_T27= (unsigned long)_T26;_T28= indent;_T29= (unsigned long)_T28;_T2A= itemlen;_T2B= _T29 - _T2A;if(_T27 < _T2B)goto _TL45;else{goto _TL46;}
_TL45: _T2C= temp;_T2D= i;_T2E= (int)_T2D;{struct _fat_ptr _T3F=_fat_ptr_plus(_T2C,sizeof(char),_T2E);_T2F= _check_fat_subscript(_T3F,sizeof(char),0U);_T30= (char*)_T2F;{char _T40=*_T30;char _T41=' ';_T31= _get_fat_size(_T3F,sizeof(char));if(_T31!=1U)goto _TL48;if(_T40!=0)goto _TL48;if(_T41==0)goto _TL48;_throw_arraybounds();goto _TL49;_TL48: _TL49: _T32= _T3F.curr;_T33= (char*)_T32;*_T33= _T41;}}
# 146
i= i + 1;goto _TL47;_TL46:;}
# 148
itemsep= temp;}_TL3F: goto _TL3D;
# 151
_TL3C: return;_TL3D:
# 153
 Cyc_Buffer_add_string(b,itemsep);
# 155
_TL4A: _T34= desc;_T35= _T34.curr;_T36= (char*)_T35;if(_T36!=0)goto _TL4B;else{goto _TL4C;}
_TL4B: _T37= b;_T38= margin - indent;_T39= desc;desc= Cyc_Arg_Justify_break_line(_T37,_T38,_T39);_T3A= desc;_T3B= _T3A.curr;_T3C= (char*)_T3B;
if(_T3C==0)goto _TL4D;
Cyc_Buffer_add_string(b,indentstr);goto _TL4E;
# 160
_TL4D: _T3D= b;_T3E= _tag_fat("\n",sizeof(char),2U);Cyc_Buffer_add_string(_T3D,_T3E);_TL4E: goto _TL4A;_TL4C:
# 162
 return;}}}
# 166
void Cyc_Arg_usage(struct Cyc_List_List*speclist,struct _fat_ptr errmsg){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Buffer_t*_T4;struct Cyc_List_List*_T5;void*_T6;struct _tuple0*_T7;struct _tuple0 _T8;struct _fat_ptr _T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple0*_TC;struct _tuple0 _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct Cyc_List_List*_T10;void*_T11;struct _tuple0*_T12;struct _tuple0 _T13;struct _fat_ptr _T14;struct Cyc_List_List*_T15;struct Cyc_String_pa_PrintArg_struct _T16;struct Cyc___cycFILE*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;{struct Cyc_String_pa_PrintArg_struct _T1A;_T1A.tag= 0;
_T1A.f1= errmsg;_T0= _T1A;}{struct Cyc_String_pa_PrintArg_struct _T1A=_T0;void*_T1B[1];_T1B[0]= & _T1A;_T1= Cyc_stderr;_T2= _tag_fat("%s\n",sizeof(char),4U);_T3= _tag_fat(_T1B,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}{
struct Cyc_Buffer_t*b=Cyc_Buffer_create(1024U);
_TL4F: if(speclist!=0)goto _TL50;else{goto _TL51;}
_TL50: _T4= b;_T5= speclist;_T6= _T5->hd;_T7= (struct _tuple0*)_T6;_T8= *_T7;_T9= _T8.f0;_TA= speclist;_TB= _TA->hd;_TC= (struct _tuple0*)_TB;_TD= *_TC;_TE= _TD.f2;_TF= Cyc_strconcat(_T9,_TE);_T10= speclist;_T11= _T10->hd;_T12= (struct _tuple0*)_T11;_T13= *_T12;_T14= _T13.f4;Cyc_Arg_Justify_justify_b(_T4,12,72,_TF,_T14);_T15= speclist;
# 172
speclist= _T15->tl;goto _TL4F;_TL51:{struct Cyc_String_pa_PrintArg_struct _T1A;_T1A.tag= 0;
# 174
({__typeof__(Cyc_Buffer_contents(b))_T1B=Cyc_Buffer_contents(b);_T1A.f1= _T1B;});_T16= _T1A;}{struct Cyc_String_pa_PrintArg_struct _T1A=_T16;void*_T1B[1];_T1B[0]= & _T1A;_T17= Cyc_stderr;_T18= _tag_fat("%s",sizeof(char),3U);_T19= _tag_fat(_T1B,sizeof(void*),1);Cyc_fprintf(_T17,_T18,_T19);}}}
# 177
int Cyc_Arg_current=0;
static struct _fat_ptr Cyc_Arg_args={(void*)0,(void*)0,(void*)(0 + 0)};
# 180
static void Cyc_Arg_stop(int prog_pos,void*e,struct Cyc_List_List*speclist,struct _fat_ptr errmsg){struct _fat_ptr _T0;int _T1;unsigned _T2;struct _fat_ptr _T3;unsigned _T4;struct _fat_ptr _T5;unsigned char*_T6;struct _fat_ptr*_T7;struct _fat_ptr*_T8;int _T9;void*_TA;int*_TB;unsigned _TC;void*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;int _T10;struct Cyc_String_pa_PrintArg_struct _T11;struct Cyc_String_pa_PrintArg_struct _T12;struct Cyc___cycFILE*_T13;struct _fat_ptr _T14;struct _fat_ptr _T15;void*_T16;struct Cyc_String_pa_PrintArg_struct _T17;struct Cyc_String_pa_PrintArg_struct _T18;struct Cyc___cycFILE*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;void*_T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct Cyc_String_pa_PrintArg_struct _T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct Cyc___cycFILE*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;void*_T24;struct Cyc_String_pa_PrintArg_struct _T25;struct Cyc_String_pa_PrintArg_struct _T26;struct Cyc___cycFILE*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;unsigned _T2B;_T1= prog_pos;_T2= (unsigned)_T1;_T3= Cyc_Arg_args;_T4= 
_get_fat_size(_T3,sizeof(struct _fat_ptr));if(_T2 >= _T4)goto _TL52;_T5= Cyc_Arg_args;_T6= _T5.curr;_T7= (struct _fat_ptr*)_T6;_T8= _check_null(_T7);_T9= prog_pos;_T0= _T8[_T9];goto _TL53;_TL52: _T0= _tag_fat("(?)",sizeof(char),4U);_TL53: {struct _fat_ptr progname=_T0;{struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;_TA= e;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 0: _TD= e;{struct Cyc_Arg_Unknown_Arg_error_struct*_T2F=(struct Cyc_Arg_Unknown_Arg_error_struct*)_TD;_T2E= _T2F->f1;}{struct _fat_ptr s=_T2E;_TE= s;_TF= 
# 184
_tag_fat("-help",sizeof(char),6U);_T10= Cyc_strcmp(_TE,_TF);if(_T10==0)goto _TL55;{struct Cyc_String_pa_PrintArg_struct _T2F;_T2F.tag= 0;
_T2F.f1= progname;_T11= _T2F;}{struct Cyc_String_pa_PrintArg_struct _T2F=_T11;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T30.f1= s;_T12= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T12;void*_T31[2];_T31[0]= & _T2F;_T31[1]= & _T30;_T13= Cyc_stderr;_T14= _tag_fat("%s: unknown option `%s'.\n",sizeof(char),26U);_T15= _tag_fat(_T31,sizeof(void*),2);Cyc_fprintf(_T13,_T14,_T15);}}goto _TL56;_TL55: _TL56: goto _LL0;}case 1: _T16= e;{struct Cyc_Arg_Missing_Arg_error_struct*_T2F=(struct Cyc_Arg_Missing_Arg_error_struct*)_T16;_T2E= _T2F->f1;}{struct _fat_ptr s=_T2E;{struct Cyc_String_pa_PrintArg_struct _T2F;_T2F.tag= 0;
# 188
_T2F.f1= progname;_T17= _T2F;}{struct Cyc_String_pa_PrintArg_struct _T2F=_T17;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T30.f1= s;_T18= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T18;void*_T31[2];_T31[0]= & _T2F;_T31[1]= & _T30;_T19= Cyc_stderr;_T1A= _tag_fat("%s: option `%s' needs an argument.\n",sizeof(char),36U);_T1B= _tag_fat(_T31,sizeof(void*),2);Cyc_fprintf(_T19,_T1A,_T1B);}}goto _LL0;}case 3: _T1C= e;{struct Cyc_Arg_Wrong_Arg_error_struct*_T2F=(struct Cyc_Arg_Wrong_Arg_error_struct*)_T1C;_T2E= _T2F->f1;_T2D= _T2F->f2;_T2C= _T2F->f3;}{struct _fat_ptr flag=_T2E;struct _fat_ptr cmd=_T2D;struct _fat_ptr t=_T2C;{struct Cyc_String_pa_PrintArg_struct _T2F;_T2F.tag= 0;
# 191
_T2F.f1= progname;_T1D= _T2F;}{struct Cyc_String_pa_PrintArg_struct _T2F=_T1D;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T30.f1= cmd;_T1E= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T1E;{struct Cyc_String_pa_PrintArg_struct _T31;_T31.tag= 0;_T31.f1= flag;_T1F= _T31;}{struct Cyc_String_pa_PrintArg_struct _T31=_T1F;{struct Cyc_String_pa_PrintArg_struct _T32;_T32.tag= 0;_T32.f1= t;_T20= _T32;}{struct Cyc_String_pa_PrintArg_struct _T32=_T20;void*_T33[4];_T33[0]= & _T2F;_T33[1]= & _T30;_T33[2]= & _T31;_T33[3]= & _T32;_T21= Cyc_stderr;_T22= _tag_fat("%s: wrong argument `%s'; option `%s' expects %s.\n",sizeof(char),50U);_T23= _tag_fat(_T33,sizeof(void*),4);Cyc_fprintf(_T21,_T22,_T23);}}}}goto _LL0;}default: _T24= e;{struct Cyc_Arg_Message_Arg_error_struct*_T2F=(struct Cyc_Arg_Message_Arg_error_struct*)_T24;_T2E= _T2F->f1;}{struct _fat_ptr s=_T2E;{struct Cyc_String_pa_PrintArg_struct _T2F;_T2F.tag= 0;
# 194
_T2F.f1= progname;_T25= _T2F;}{struct Cyc_String_pa_PrintArg_struct _T2F=_T25;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T30.f1= s;_T26= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T26;void*_T31[2];_T31[0]= & _T2F;_T31[1]= & _T30;_T27= Cyc_stderr;_T28= _tag_fat("%s: %s.\n",sizeof(char),9U);_T29= _tag_fat(_T31,sizeof(void*),2);Cyc_fprintf(_T27,_T28,_T29);}}goto _LL0;}}_LL0:;}
# 197
Cyc_Arg_usage(speclist,errmsg);_T2A= Cyc_Arg_args;_T2B= 
_get_fat_size(_T2A,sizeof(struct _fat_ptr));Cyc_Arg_current= (int)_T2B;}}struct _try_env2F{int exit;void**v0;struct Cyc_List_List**v1;struct _fat_ptr*v2;};static void _try_body2F(void*env_void){void*_T0;struct _try_env2F*_T1;void**_T2;struct _try_env2F*_T3;struct Cyc_List_List**_T4;struct Cyc_List_List*_T5;struct _try_env2F*_T6;struct _fat_ptr*_T7;struct _fat_ptr _T8;_T0= env_void;{struct _try_env2F*env=(struct _try_env2F*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;
# 219
({__typeof__(Cyc_Arg_lookup(_T5,_T8))_T9=Cyc_Arg_lookup(_T5,_T8);*_T2= _T9;});_pop_handler();}}struct _try_env49{int exit;void**v0;struct _fat_ptr*v1;unsigned*v2;int*v3;struct Cyc_List_List**v4;struct _fat_ptr*v5;};static void _try_body49(void*env_void){void*_T0;struct _try_env49*_T1;void**_T2;void*_T3;int*_T4;unsigned _T5;struct _try_env49*_T6;void**_T7;void*_T8;void(*_T9)(void);void(*_TA)(const struct _CycFn*self);struct _try_env49*_TB;void**_TC;void*_TD;void(*_TE)(void);void(*_TF)(const struct _CycFn*self,struct _fat_ptr);struct _try_env49*_T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;struct _try_env49*_T13;void**_T14;void*_T15;intptr_t*_T16;struct _try_env49*_T17;void**_T18;void*_T19;intptr_t*_T1A;struct _try_env49*_T1B;void**_T1C;void*_T1D;int _T1E;unsigned _T1F;struct _try_env49*_T20;unsigned*_T21;unsigned _T22;void(*_T23)(void);void(*_T24)(const struct _CycFn*self,struct _fat_ptr,struct _fat_ptr);struct _try_env49*_T25;struct _fat_ptr*_T26;struct _fat_ptr _T27;struct _fat_ptr _T28;int _T29;unsigned char*_T2A;struct _fat_ptr*_T2B;struct _fat_ptr _T2C;struct _try_env49*_T2D;int*_T2E;int _T2F;struct Cyc_Arg_Missing_Arg_error_struct*_T30;struct _try_env49*_T31;struct _fat_ptr*_T32;void*_T33;struct _try_env49*_T34;struct Cyc_List_List**_T35;struct Cyc_List_List*_T36;struct _try_env49*_T37;struct _fat_ptr*_T38;struct _fat_ptr _T39;struct _try_env49*_T3A;void**_T3B;void*_T3C;int _T3D;unsigned _T3E;struct _try_env49*_T3F;unsigned*_T40;unsigned _T41;void(*_T42)(void);void(*_T43)(const struct _CycFn*self,struct _fat_ptr);struct _fat_ptr _T44;int _T45;unsigned char*_T46;struct _fat_ptr*_T47;struct _fat_ptr _T48;struct _try_env49*_T49;int*_T4A;int _T4B;struct Cyc_Arg_Missing_Arg_error_struct*_T4C;struct _try_env49*_T4D;struct _fat_ptr*_T4E;void*_T4F;struct _try_env49*_T50;struct Cyc_List_List**_T51;struct Cyc_List_List*_T52;struct _try_env49*_T53;struct _fat_ptr*_T54;struct _fat_ptr _T55;struct _try_env49*_T56;void**_T57;void*_T58;struct _fat_ptr _T59;int _T5A;unsigned char*_T5B;struct _fat_ptr*_T5C;int _T5D;struct Cyc_IntPtr_sa_ScanfArg_struct _T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;struct _try_env49*_T62;int*_T63;int _T64;struct Cyc_Arg_Wrong_Arg_error_struct*_T65;struct _try_env49*_T66;struct _fat_ptr*_T67;void*_T68;struct _try_env49*_T69;struct Cyc_List_List**_T6A;struct Cyc_List_List*_T6B;struct _try_env49*_T6C;struct _fat_ptr*_T6D;struct _fat_ptr _T6E;struct _try_env49*_T6F;void(*_T70)(void);void(*_T71)(const struct _CycFn*self,int);struct _try_env49*_T72;void**_T73;void*_T74;int _T75;unsigned _T76;struct _try_env49*_T77;unsigned*_T78;unsigned _T79;unsigned _T7A;void(*_T7B)(void);void(*_T7C)(const struct _CycFn*self,struct _fat_ptr);struct _fat_ptr _T7D;int _T7E;unsigned char*_T7F;struct _fat_ptr*_T80;struct _fat_ptr _T81;_T0= env_void;{struct _try_env49*env=(struct _try_env49*)_T0;{intptr_t*_T82;const struct _CycFn*_T83;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: _T6= env;_T7= _T6->v0;_T8= *_T7;{struct Cyc_Arg_Unit_spec_Arg_Spec_struct*_T84=(struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)_T8;_T83= _T84->f1;}{const struct _CycFn*f=_T83;{const struct _CycFn*_T84=f;_T9= _T84->call;_TA= (void(*)(const struct _CycFn*self))_T9;_TA(_T84);}goto _LL5;}case 1: _TB= env;_TC= _TB->v0;_TD= *_TC;{struct Cyc_Arg_Flag_spec_Arg_Spec_struct*_T84=(struct Cyc_Arg_Flag_spec_Arg_Spec_struct*)_TD;_T83= _T84->f1;}{const struct _CycFn*f=_T83;{const struct _CycFn*_T84=f;_TE= _T84->call;_TF= (void(*)(const struct _CycFn*self,struct _fat_ptr))_TE;_T10= env;_T11= _T10->v1;_T12= *_T11;_TF(_T84,_T12);}goto _LL5;}case 3: _T13= env;_T14= _T13->v0;_T15= *_T14;{struct Cyc_Arg_Set_spec_Arg_Spec_struct*_T84=(struct Cyc_Arg_Set_spec_Arg_Spec_struct*)_T15;_T82= _T84->f1;}{intptr_t*r=_T82;_T16= r;
# 240
*_T16= (intptr_t)1;goto _LL5;}case 4: _T17= env;_T18= _T17->v0;_T19= *_T18;{struct Cyc_Arg_Clear_spec_Arg_Spec_struct*_T84=(struct Cyc_Arg_Clear_spec_Arg_Spec_struct*)_T19;_T82= _T84->f1;}{intptr_t*r=_T82;_T1A= r;
# 243
*_T1A= (intptr_t)0;goto _LL5;}case 2: _T1B= env;_T1C= _T1B->v0;_T1D= *_T1C;{struct Cyc_Arg_FlagString_spec_Arg_Spec_struct*_T84=(struct Cyc_Arg_FlagString_spec_Arg_Spec_struct*)_T1D;_T83= _T84->f1;}{const struct _CycFn*f=_T83;_T1E= Cyc_Arg_current + 1;_T1F= (unsigned)_T1E;_T20= env;_T21= _T20->v2;_T22= *_T21;
# 246
if(_T1F >= _T22)goto _TL58;{const struct _CycFn*_T84=f;_T23= _T84->call;_T24= (void(*)(const struct _CycFn*self,struct _fat_ptr,struct _fat_ptr))_T23;_T25= env;_T26= _T25->v1;_T27= *_T26;_T28= Cyc_Arg_args;_T29= Cyc_Arg_current + 1;_T2A= _check_fat_subscript(_T28,sizeof(struct _fat_ptr),_T29);_T2B= (struct _fat_ptr*)_T2A;_T2C= *_T2B;_T24(_T84,_T27,_T2C);}
# 248
Cyc_Arg_current= Cyc_Arg_current + 1;goto _TL59;
# 250
_TL58: _T2D= env;_T2E= _T2D->v3;_T2F= *_T2E;{struct Cyc_Arg_Missing_Arg_error_struct*_T84=_cycalloc(sizeof(struct Cyc_Arg_Missing_Arg_error_struct));_T84->tag= 1;_T31= env;_T32= _T31->v1;_T84->f1= *_T32;_T30= (struct Cyc_Arg_Missing_Arg_error_struct*)_T84;}_T33= (void*)_T30;_T34= env;_T35= _T34->v4;_T36= *_T35;_T37= env;_T38= _T37->v5;_T39= *_T38;Cyc_Arg_stop(_T2F,_T33,_T36,_T39);_TL59: goto _LL5;}case 5: _T3A= env;_T3B= _T3A->v0;_T3C= *_T3B;{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T84=(struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T3C;_T83= _T84->f1;}{const struct _CycFn*f=_T83;_T3D= Cyc_Arg_current + 1;_T3E= (unsigned)_T3D;_T3F= env;_T40= _T3F->v2;_T41= *_T40;
# 253
if(_T3E >= _T41)goto _TL5A;{const struct _CycFn*_T84=f;_T42= _T84->call;_T43= (void(*)(const struct _CycFn*self,struct _fat_ptr))_T42;_T44= Cyc_Arg_args;_T45= Cyc_Arg_current + 1;_T46= _check_fat_subscript(_T44,sizeof(struct _fat_ptr),_T45);_T47= (struct _fat_ptr*)_T46;_T48= *_T47;_T43(_T84,_T48);}
# 255
Cyc_Arg_current= Cyc_Arg_current + 1;goto _TL5B;
# 257
_TL5A: _T49= env;_T4A= _T49->v3;_T4B= *_T4A;{struct Cyc_Arg_Missing_Arg_error_struct*_T84=_cycalloc(sizeof(struct Cyc_Arg_Missing_Arg_error_struct));_T84->tag= 1;_T4D= env;_T4E= _T4D->v1;_T84->f1= *_T4E;_T4C= (struct Cyc_Arg_Missing_Arg_error_struct*)_T84;}_T4F= (void*)_T4C;_T50= env;_T51= _T50->v4;_T52= *_T51;_T53= env;_T54= _T53->v5;_T55= *_T54;Cyc_Arg_stop(_T4B,_T4F,_T52,_T55);_TL5B: goto _LL5;}case 6: _T56= env;_T57= _T56->v0;_T58= *_T57;{struct Cyc_Arg_Int_spec_Arg_Spec_struct*_T84=(struct Cyc_Arg_Int_spec_Arg_Spec_struct*)_T58;_T83= _T84->f1;}{const struct _CycFn*f=_T83;_T59= Cyc_Arg_args;_T5A= Cyc_Arg_current + 1;_T5B= _check_fat_subscript(_T59,sizeof(struct _fat_ptr),_T5A);_T5C= (struct _fat_ptr*)_T5B;{
# 260
struct _fat_ptr arg=*_T5C;
int n=0;{struct Cyc_IntPtr_sa_ScanfArg_struct _T84;_T84.tag= 2;
_T84.f1= & n;_T5E= _T84;}{struct Cyc_IntPtr_sa_ScanfArg_struct _T84=_T5E;void*_T85[1];_T85[0]= & _T84;_T5F= arg;_T60= _tag_fat("%d",sizeof(char),3U);_T61= _tag_fat(_T85,sizeof(void*),1);_T5D= Cyc_sscanf(_T5F,_T60,_T61);}if(_T5D==1)goto _TL5C;_T62= env;_T63= _T62->v3;_T64= *_T63;{struct Cyc_Arg_Wrong_Arg_error_struct*_T84=_cycalloc(sizeof(struct Cyc_Arg_Wrong_Arg_error_struct));_T84->tag= 3;_T66= env;_T67= _T66->v1;
_T84->f1= *_T67;_T84->f2= arg;({__typeof__(_tag_fat("an integer",sizeof(char),11U))_T85=_tag_fat("an integer",sizeof(char),11U);_T84->f3= _T85;});_T65= (struct Cyc_Arg_Wrong_Arg_error_struct*)_T84;}_T68= (void*)_T65;_T69= env;_T6A= _T69->v4;_T6B= *_T6A;_T6C= env;_T6D= _T6C->v5;_T6E= *_T6D;Cyc_Arg_stop(_T64,_T68,_T6B,_T6E);_npop_handler(0);_T6F= env;_T6F->exit= 1;return;_TL5C:{const struct _CycFn*_T84=f;_T70= _T84->call;_T71= (void(*)(const struct _CycFn*self,int))_T70;_T71(_T84,n);}
# 267
Cyc_Arg_current= Cyc_Arg_current + 1;goto _LL5;}}default: _T72= env;_T73= _T72->v0;_T74= *_T73;{struct Cyc_Arg_Rest_spec_Arg_Spec_struct*_T84=(struct Cyc_Arg_Rest_spec_Arg_Spec_struct*)_T74;_T83= _T84->f1;}{const struct _CycFn*f=_T83;
# 270
_TL5E: _T75= Cyc_Arg_current;_T76= (unsigned)_T75;_T77= env;_T78= _T77->v2;_T79= *_T78;_T7A= _T79 - 1U;if(_T76 < _T7A)goto _TL5F;else{goto _TL60;}
_TL5F:{const struct _CycFn*_T84=f;_T7B= _T84->call;_T7C= (void(*)(const struct _CycFn*self,struct _fat_ptr))_T7B;_T7D= Cyc_Arg_args;_T7E= Cyc_Arg_current + 1;_T7F= _check_fat_subscript(_T7D,sizeof(struct _fat_ptr),_T7E);_T80= (struct _fat_ptr*)_T7F;_T81= *_T80;_T7C(_T84,_T81);}
Cyc_Arg_current= Cyc_Arg_current + 1;goto _TL5E;_TL60: goto _LL5;}}_LL5:;}_pop_handler();}}struct _try_env50{int exit;const struct _CycFn**v0;struct _fat_ptr*v1;};static void _try_body50(void*env_void){void*_T0;struct _try_env50*_T1;const struct _CycFn**_T2;void(*_T3)(void);void(*_T4)(const struct _CycFn*self,struct _fat_ptr);struct _try_env50*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;_T0= env_void;{struct _try_env50*env=(struct _try_env50*)_T0;_T1= env;_T2= _T1->v0;{const struct _CycFn*_T8=*_T2;_T3= _T8->call;_T4= (void(*)(const struct _CycFn*self,struct _fat_ptr))_T3;_T5= env;_T6= _T5->v1;_T7= *_T6;_T4(_T8,_T7);}_pop_handler();}}
# 201
void Cyc_Arg_parse(struct Cyc_List_List*speclist,const struct _CycFn*anonfun,const struct _CycFn*anonflagfun,struct _fat_ptr errmsg,struct _fat_ptr orig_args){struct _fat_ptr _T0;struct _fat_ptr _T1;unsigned _T2;int _T3;unsigned char*_T4;struct _fat_ptr*_T5;unsigned char*_T6;char*_T7;int _T8;unsigned _T9;unsigned _TA;struct _fat_ptr _TB;int _TC;unsigned char*_TD;struct _fat_ptr*_TE;struct _fat_ptr _TF;unsigned char*_T10;char*_T11;struct _fat_ptr _T12;unsigned _T13;struct _fat_ptr _T14;unsigned char*_T15;const char*_T16;char _T17;int _T18;void(*_T19)(void*env_void);struct _try_env2F*_T1A;int _T1B;void*_T1C;char**_T1D;char*_T1E;char*_T1F;intptr_t _T20;void(*_T21)(void);void*(*_T22)(const struct _CycFn*self,struct _fat_ptr);void*_T23;long _T24;int _T25;struct Cyc_Arg_Unknown_Arg_error_struct*_T26;void*_T27;struct Cyc_List_List*_T28;struct _fat_ptr _T29;void(*_T2A)(void*env_void);struct _try_env49*_T2B;int _T2C;void*_T2D;char**_T2E;char*_T2F;char*_T30;int _T31;struct Cyc_Arg_Message_Arg_error_struct*_T32;void*_T33;struct Cyc_List_List*_T34;struct _fat_ptr _T35;int _T36;void(*_T37)(void*env_void);struct _try_env50*_T38;int _T39;void*_T3A;char**_T3B;char*_T3C;char*_T3D;int _T3E;struct Cyc_Arg_Message_Arg_error_struct*_T3F;void*_T40;struct Cyc_List_List*_T41;struct _fat_ptr _T42;
# 206
Cyc_Arg_args= orig_args;{
# 208
int initpos=Cyc_Arg_current;_T0= Cyc_Arg_args;{
unsigned l=_get_fat_size(_T0,sizeof(struct _fat_ptr));_T1= Cyc_Arg_args;_T2= l - 1U;_T3= (int)_T2;_T4= _check_fat_subscript(_T1,sizeof(struct _fat_ptr),_T3);_T5= (struct _fat_ptr*)_T4;_T6= _T5->curr;_T7= (char*)_T6;
# 211
if(_T7!=0)goto _TL61;
l= l - 1U;goto _TL62;_TL61: _TL62:
 Cyc_Arg_current= Cyc_Arg_current + 1;
_TL63: _T8= Cyc_Arg_current;_T9= (unsigned)_T8;_TA= l;if(_T9 < _TA)goto _TL64;else{goto _TL65;}
_TL64: _TB= Cyc_Arg_args;_TC= Cyc_Arg_current;_TD= _check_fat_subscript(_TB,sizeof(struct _fat_ptr),_TC);_TE= (struct _fat_ptr*)_TD;{struct _fat_ptr s=*_TE;_TF= s;_T10= _TF.curr;_T11= (char*)_T10;
if(_T11==0)goto _TL66;_T12= s;_T13= _get_fat_size(_T12,sizeof(char));if(_T13 < 1U)goto _TL66;_T14= s;_T15= _T14.curr;_T16= (const char*)_T15;_T17= _T16[0];_T18= (int)_T17;if(_T18!=45)goto _TL66;{
void*action;{struct _try_env2F _T43;_T43.exit= 0;_T43.v0= & action;_T43.v1= & speclist;_T43.v2= & s;_T19= _try_body2F;_T1A= & _T43;_T1B= _cyc_try(_T19,_T1A);if(!_T1B)goto _TL68;_T1C= Cyc_Core_get_exn_thrown();{void*_T44=(void*)_T1C;void*_T45;_T1D= (char**)_T44;_T1E= *_T1D;_T1F= Cyc_Core_Not_found;if(_T1E!=_T1F)goto _TL6A;{const struct _CycFn*_T46=anonflagfun;_T21= _T46->call;_T22= (void*(*)(const struct _CycFn*self,struct _fat_ptr))_T21;_T23= _T22(_T46,s);_T24= (long)_T23;_T20= (intptr_t)_T24;}
# 223
if(_T20)goto _TL6C;else{goto _TL6E;}
_TL6E: _T25= initpos;{struct Cyc_Arg_Unknown_Arg_error_struct*_T46=_cycalloc(sizeof(struct Cyc_Arg_Unknown_Arg_error_struct));_T46->tag= 0;_T46->f1= s;_T26= (struct Cyc_Arg_Unknown_Arg_error_struct*)_T46;}_T27= (void*)_T26;_T28= speclist;_T29= errmsg;Cyc_Arg_stop(_T25,_T27,_T28,_T29);
return;
# 227
_TL6C: Cyc_Arg_current= Cyc_Arg_current + 1;goto _TL63;_TL6A: _T45= _T44;{void*exn=_T45;_rethrow(exn);};}goto _TL69;_TL68: _TL69:;}{struct _try_env49 _T43;_T43.exit= 0;_T43.v0= & action;_T43.v1= & s;_T43.v2= & l;_T43.v3= & initpos;_T43.v4= & speclist;_T43.v5= & errmsg;_T2A= _try_body49;_T2B= & _T43;_T2C= _cyc_try(_T2A,_T2B);if(!_T2C)goto _TL6F;_T2D= Cyc_Core_get_exn_thrown();{void*_T44=(void*)_T2D;void*_T45;struct _fat_ptr _T46;_T2E= (char**)_T44;_T2F= *_T2E;_T30= Cyc_Arg_Bad;if(_T2F!=_T30)goto _TL71;{struct Cyc_Arg_Bad_exn_struct*_T47=(struct Cyc_Arg_Bad_exn_struct*)_T44;_T46= _T47->f1;}{struct _fat_ptr s2=_T46;_T31= initpos;{struct Cyc_Arg_Message_Arg_error_struct*_T47=_cycalloc(sizeof(struct Cyc_Arg_Message_Arg_error_struct));_T47->tag= 2;
# 278
_T47->f1= s2;_T32= (struct Cyc_Arg_Message_Arg_error_struct*)_T47;}_T33= (void*)_T32;_T34= speclist;_T35= errmsg;Cyc_Arg_stop(_T31,_T33,_T34,_T35);goto _LL16;}_TL71: _T45= _T44;{void*exn=_T45;_rethrow(exn);}_LL16:;}goto _TL70;_TL6F: _T36= _T43.exit;if(_T36!=1)goto _TL73;return;_TL73: _TL70:;}
# 281
Cyc_Arg_current= Cyc_Arg_current + 1;}goto _TL67;
# 283
_TL66:{struct _try_env50 _T43;_T43.exit= 0;_T43.v0= & anonfun;_T43.v1= & s;_T37= _try_body50;_T38= & _T43;_T39= _cyc_try(_T37,_T38);if(!_T39)goto _TL75;_T3A= Cyc_Core_get_exn_thrown();{void*_T44=(void*)_T3A;void*_T45;struct _fat_ptr _T46;_T3B= (char**)_T44;_T3C= *_T3B;_T3D= Cyc_Arg_Bad;if(_T3C!=_T3D)goto _TL77;{struct Cyc_Arg_Bad_exn_struct*_T47=(struct Cyc_Arg_Bad_exn_struct*)_T44;_T46= _T47->f1;}{struct _fat_ptr s2=_T46;_T3E= initpos;{struct Cyc_Arg_Message_Arg_error_struct*_T47=_cycalloc(sizeof(struct Cyc_Arg_Message_Arg_error_struct));_T47->tag= 2;
# 287
_T47->f1= s2;_T3F= (struct Cyc_Arg_Message_Arg_error_struct*)_T47;}_T40= (void*)_T3F;_T41= speclist;_T42= errmsg;Cyc_Arg_stop(_T3E,_T40,_T41,_T42);goto _LL1B;}_TL77: _T45= _T44;{void*exn=_T45;_rethrow(exn);}_LL1B:;}goto _TL76;_TL75: _TL76:;}
# 290
Cyc_Arg_current= Cyc_Arg_current + 1;_TL67:;}goto _TL63;_TL65:;}}}
