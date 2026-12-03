#include <cyc_include.h>
 struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75 "cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 101 "cyclone/library/std/core.h"
struct _fat_ptr Cyc_Core_new_string(unsigned);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_Lineno_Pos{struct _fat_ptr logical_file;struct _fat_ptr line;int line_no;int col;};
# 31 "cyclone/library/std/lineno.h"
struct Cyc_Lineno_Pos*Cyc_Lineno_pos_of_abs(struct _fat_ptr,int);struct Cyc_Position_Error;
# 49 "cyclone/library/std/position.h"
extern intptr_t Cyc_Position_use_gcc_style_location;struct _tuple0{struct _fat_ptr f0;unsigned f1;};
# 26 "cyclone/library/std/position.cyc"
static struct _tuple0 Cyc_Position_seg_to_loc(uintptr_t);
# 31
intptr_t Cyc_Position_use_gcc_style_location=(intptr_t)0;static char _TmpG0[1U]="";
# 34
static struct _fat_ptr Cyc_Position_source={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 1U};
# 36
uintptr_t Cyc_Position_segment_join(uintptr_t s1,uintptr_t s2){uintptr_t _T0;uintptr_t _T1;uintptr_t _T2;uintptr_t _T3;uintptr_t _T4;uintptr_t _T5;uintptr_t _T6;_T0= s1;_T1= (uintptr_t)0;
if(_T0!=_T1)goto _TL0;_T2= s2;
return _T2;_TL0: _T3= s2;_T4= (uintptr_t)0;
if(_T3!=_T4)goto _TL2;_T5= s1;
return _T5;_TL2: _T6= s1;
return _T6;}
# 43
intptr_t Cyc_Position_segment_equals(uintptr_t s1,uintptr_t s2){int _T0;intptr_t _T1;_T0= s1==s2;_T1= (intptr_t)_T0;return _T1;}
# 45
struct _fat_ptr Cyc_Position_string_of_loc(uintptr_t seg){struct _fat_ptr _T0;unsigned _T1;int _T2;intptr_t _T3;struct _fat_ptr _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc_Lineno_Pos*_T6;struct Cyc_Int_pa_PrintArg_struct _T7;struct Cyc_Lineno_Pos*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc_Lineno_Pos*_TD;struct Cyc_Int_pa_PrintArg_struct _TE;struct Cyc_Lineno_Pos*_TF;struct Cyc_Int_pa_PrintArg_struct _T10;struct Cyc_Lineno_Pos*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;
struct _tuple0 _T14=Cyc_Position_seg_to_loc(seg);unsigned _T15;struct _fat_ptr _T16;_T16= _T14.f0;_T15= _T14.f1;{struct _fat_ptr source=_T16;unsigned loc=_T15;_T0= source;_T1= loc;_T2= (int)_T1;{
struct Cyc_Lineno_Pos*pos=Cyc_Lineno_pos_of_abs(_T0,_T2);_T3= Cyc_Position_use_gcc_style_location;
if(!_T3)goto _TL4;{struct Cyc_String_pa_PrintArg_struct _T17;_T17.tag= 0;_T6= pos;
_T17.f1= _T6->logical_file;_T5= _T17;}{struct Cyc_String_pa_PrintArg_struct _T17=_T5;{struct Cyc_Int_pa_PrintArg_struct _T18;_T18.tag= 1;_T8= pos;_T18.f1= _T8->line_no;_T7= _T18;}{struct Cyc_Int_pa_PrintArg_struct _T18=_T7;void*_T19[2];_T19[0]= & _T17;_T19[1]= & _T18;_T9= _tag_fat("%s:%d",sizeof(char),6U);_TA= _tag_fat(_T19,sizeof(void*),2);_T4= Cyc_aprintf(_T9,_TA);}}return _T4;_TL4:{struct Cyc_String_pa_PrintArg_struct _T17;_T17.tag= 0;_TD= pos;
_T17.f1= _TD->logical_file;_TC= _T17;}{struct Cyc_String_pa_PrintArg_struct _T17=_TC;{struct Cyc_Int_pa_PrintArg_struct _T18;_T18.tag= 1;_TF= pos;_T18.f1= _TF->line_no;_TE= _T18;}{struct Cyc_Int_pa_PrintArg_struct _T18=_TE;{struct Cyc_Int_pa_PrintArg_struct _T19;_T19.tag= 1;_T11= pos;_T19.f1= _T11->col;_T10= _T19;}{struct Cyc_Int_pa_PrintArg_struct _T19=_T10;void*_T1A[3];_T1A[0]= & _T17;_T1A[1]= & _T18;_T1A[2]= & _T19;_T12= _tag_fat("%s:%d:%d",sizeof(char),9U);_T13= _tag_fat(_T1A,sizeof(void*),3);_TB= Cyc_aprintf(_T12,_T13);}}}return _TB;}}}
# 53
static struct _fat_ptr Cyc_Position_string_of_pos_pr(struct Cyc_Lineno_Pos*pos){intptr_t _T0;struct _fat_ptr _T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc_Lineno_Pos*_T3;struct Cyc_Int_pa_PrintArg_struct _T4;struct Cyc_Lineno_Pos*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_Lineno_Pos*_TA;struct Cyc_Int_pa_PrintArg_struct _TB;struct Cyc_Lineno_Pos*_TC;struct Cyc_Int_pa_PrintArg_struct _TD;struct Cyc_Lineno_Pos*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;_T0= Cyc_Position_use_gcc_style_location;
if(!_T0)goto _TL6;{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;_T3= pos;
_T11.f1= _T3->logical_file;_T2= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_T2;{struct Cyc_Int_pa_PrintArg_struct _T12;_T12.tag= 1;_T5= pos;_T12.f1= _T5->line_no;_T4= _T12;}{struct Cyc_Int_pa_PrintArg_struct _T12=_T4;void*_T13[2];_T13[0]= & _T11;_T13[1]= & _T12;_T6= _tag_fat("%s:%d",sizeof(char),6U);_T7= _tag_fat(_T13,sizeof(void*),2);_T1= Cyc_aprintf(_T6,_T7);}}return _T1;_TL6:{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;_TA= pos;
_T11.f1= _TA->logical_file;_T9= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_T9;{struct Cyc_Int_pa_PrintArg_struct _T12;_T12.tag= 1;_TC= pos;_T12.f1= _TC->line_no;_TB= _T12;}{struct Cyc_Int_pa_PrintArg_struct _T12=_TB;{struct Cyc_Int_pa_PrintArg_struct _T13;_T13.tag= 1;_TE= pos;_T13.f1= _TE->col;_TD= _T13;}{struct Cyc_Int_pa_PrintArg_struct _T13=_TD;void*_T14[3];_T14[0]= & _T11;_T14[1]= & _T12;_T14[2]= & _T13;_TF= _tag_fat("%s:%d:%d",sizeof(char),9U);_T10= _tag_fat(_T14,sizeof(void*),3);_T8= Cyc_aprintf(_TF,_T10);}}}return _T8;}
# 59
struct _fat_ptr Cyc_Position_string_of_segment(uintptr_t s){struct _fat_ptr _T0;_T0= Cyc_Position_string_of_loc(s);return _T0;}
# 61
static struct Cyc_Lineno_Pos*Cyc_Position_new_pos (void){struct Cyc_Lineno_Pos*_T0;{struct Cyc_Lineno_Pos*_T1=_cycalloc(sizeof(struct Cyc_Lineno_Pos));({__typeof__(_tag_fat("",sizeof(char),1U))_T2=_tag_fat("",sizeof(char),1U);_T1->logical_file= _T2;});({__typeof__(Cyc_Core_new_string(0U))_T2=Cyc_Core_new_string(0U);_T1->line= _T2;});_T1->line_no= 0;_T1->col= 0;_T0= (struct Cyc_Lineno_Pos*)_T1;}return _T0;}
# 63
struct Cyc_List_List*Cyc_Position_strings_of_segments(struct Cyc_List_List*segs){struct Cyc_List_List*_T0;struct _fat_ptr*_T1;struct Cyc_List_List*_T2;void*_T3;uintptr_t _T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;
# 65
struct Cyc_List_List*ans=0;
_TLB: if(segs!=0)goto _TL9;else{goto _TLA;}
_TL9:{struct Cyc_List_List*_T7=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T8=_cycalloc(sizeof(struct _fat_ptr));_T2= segs;_T3= _T2->hd;_T4= (uintptr_t)_T3;({__typeof__(Cyc_Position_string_of_segment(_T4))_T9=Cyc_Position_string_of_segment(_T4);*_T8= _T9;});_T1= (struct _fat_ptr*)_T8;}_T7->hd= _T1;_T7->tl= ans;_T0= (struct Cyc_List_List*)_T7;}ans= _T0;_T5= segs;
# 66
segs= _T5->tl;goto _TLB;_TLA: _T6= ans;
# 68
return _T6;}struct Cyc_Position_Error{struct _fat_ptr source;uintptr_t seg;struct _fat_ptr desc;};
# 91
struct Cyc_Position_Error*Cyc_Position_mk_err(uintptr_t l,struct _fat_ptr desc){struct Cyc_Position_Error*_T0;
struct _tuple0 _T1=Cyc_Position_seg_to_loc(l);unsigned _T2;struct _fat_ptr _T3;_T3= _T1.f0;_T2= _T1.f1;{struct _fat_ptr source=_T3;unsigned loc=_T2;{struct Cyc_Position_Error*_T4=_cycalloc(sizeof(struct Cyc_Position_Error));
_T4->source= source;_T4->seg= l;_T4->desc= desc;_T0= (struct Cyc_Position_Error*)_T4;}return _T0;}}
# 95
uintptr_t Cyc_Position_get_seg(struct Cyc_Position_Error*e){struct Cyc_Position_Error*_T0;uintptr_t _T1;_T0= e;_T1= _T0->seg;return _T1;}
struct _fat_ptr Cyc_Position_get_desc(struct Cyc_Position_Error*e){struct Cyc_Position_Error*_T0;struct _fat_ptr _T1;_T0= e;_T1= _T0->desc;return _T1;}
# 99
void Cyc_Position_reset_position(struct _fat_ptr s){Cyc_Position_source= s;}
void Cyc_Position_set_position_file(struct _fat_ptr s){Cyc_Position_source= s;}
struct _fat_ptr Cyc_Position_get_position_file (void){struct _fat_ptr _T0;_T0= Cyc_Position_source;return _T0;}
# 103
struct _fat_ptr Cyc_Position_get_line_directive(uintptr_t s){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct _fat_ptr _T3;unsigned _T4;int _T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;struct Cyc_Lineno_Pos*_T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_Lineno_Pos*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;
struct _tuple0 _TE=Cyc_Position_seg_to_loc(s);unsigned _TF;struct _fat_ptr _T10;_T10= _TE.f0;_TF= _TE.f1;{struct _fat_ptr source=_T10;unsigned loc=_TF;_T0= source;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(!_T2)goto _TLC;_T3= source;_T4= loc;_T5= (int)_T4;{
struct Cyc_Lineno_Pos*pos_s=Cyc_Lineno_pos_of_abs(_T3,_T5);
if(pos_s==0)goto _TLE;{struct Cyc_Int_pa_PrintArg_struct _T11;_T11.tag= 1;_T8= pos_s;
_T11.f1= _T8->line_no;_T7= _T11;}{struct Cyc_Int_pa_PrintArg_struct _T11=_T7;{struct Cyc_String_pa_PrintArg_struct _T12;_T12.tag= 0;_TA= pos_s;_T12.f1= _TA->logical_file;_T9= _T12;}{struct Cyc_String_pa_PrintArg_struct _T12=_T9;void*_T13[2];_T13[0]= & _T11;_T13[1]= & _T12;_TB= _tag_fat("\n#line %d \"%s\"\n",sizeof(char),16U);_TC= _tag_fat(_T13,sizeof(void*),2);_T6= Cyc_aprintf(_TB,_TC);}}return _T6;_TLE:;}goto _TLD;_TLC: _TLD: _TD= 
# 110
_tag_fat(0,0,0);return _TD;}}
# 113
uintptr_t Cyc_Position_loc_to_seg(unsigned loc){unsigned _T0;uintptr_t _T1;_T0= loc;_T1= (uintptr_t)_T0;return _T1;}
# 115
static struct _tuple0 Cyc_Position_seg_to_loc(uintptr_t seg){struct _tuple0 _T0;uintptr_t _T1;{struct _tuple0 _T2;_T2.f0= Cyc_Position_source;_T1= seg;_T2.f1= (unsigned)_T1;_T0= _T2;}return _T0;}
