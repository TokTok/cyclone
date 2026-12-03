#include <cyc_include.h>
 struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 173 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 359
extern struct _fat_ptr Cyc_List_to_array(struct Cyc_List_List*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);struct Cyc_Set_Set;
# 50 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 76
extern struct Cyc_Set_Set*Cyc_Set_union_two(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 98
extern intptr_t Cyc_Set_is_empty(struct Cyc_Set_Set*);
# 107
extern int Cyc_Set_setcmp(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 115
extern void*Cyc_Set_fold(const struct _CycFn*,struct Cyc_Set_Set*,void*);
# 131
extern void Cyc_Set_iter_c(const struct _CycFn*,void*,struct Cyc_Set_Set*);struct Cyc_Syntax_Location{int start_pos;int end_pos;int start_line;int start_col;};struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct{int tag;void*f1;void*f2;};struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct{int tag;void*f1;void*f2;};struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct{int tag;void*f1;};struct _tuple0{void*f0;struct Cyc_Syntax_Location*f1;};struct _tuple1{struct _fat_ptr f0;struct _fat_ptr f1;};struct _tuple2{struct _fat_ptr f0;struct _fat_ptr f1;struct _tuple1*f2;struct Cyc_List_List*f3;};struct Cyc_Syntax_Lexer_definition{struct Cyc_Syntax_Location*header;struct Cyc_List_List*entrypoints;struct Cyc_Syntax_Location*trailer;};struct Cyc_Lexgen_No_remember_Lexgen_Automata_trans_struct{int tag;int f1;};struct Cyc_Lexgen_Remember_Lexgen_Automata_trans_struct{int tag;int f1;};
# 24 "cyclone/tools/cyclex/lexgen.h"
extern struct Cyc_Lexgen_No_remember_Lexgen_Automata_trans_struct Cyc_Lexgen_No_remember_val;struct Cyc_Lexgen_Backtrack_Lexgen_Automata_move_struct{int tag;int f1;};struct Cyc_Lexgen_Goto_Lexgen_Automata_move_struct{int tag;int f1;};
# 31
extern struct Cyc_Lexgen_Backtrack_Lexgen_Automata_move_struct Cyc_Lexgen_Backtrack_val;struct Cyc_Lexgen_Perform_Lexgen_Automata_struct{int tag;int f1;};struct Cyc_Lexgen_Shift_Lexgen_Automata_struct{int tag;void*f1;struct _fat_ptr f2;};struct Cyc_Lexgen_Automata_entry{struct _fat_ptr name;struct _fat_ptr type;struct _tuple1*extra_arg;int initial_state;struct Cyc_List_List*actions;};
# 20 "cyclone/tools/cyclex/lexgen.cyc"
struct Cyc_Lexgen_No_remember_Lexgen_Automata_trans_struct Cyc_Lexgen_No_remember_val={0,0};
struct Cyc_Lexgen_Backtrack_Lexgen_Automata_move_struct Cyc_Lexgen_Backtrack_val={0,0};struct Cyc_Lexgen_Empty_Lexgen_Regexp_struct{int tag;int f1;};struct Cyc_Lexgen_Chars_Lexgen_Regexp_struct{int tag;int f1;};struct Cyc_Lexgen_Action_Lexgen_Regexp_struct{int tag;int f1;};struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct{int tag;void*f1;void*f2;};struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct{int tag;void*f1;void*f2;};struct Cyc_Lexgen_Star_Lexgen_Regexp_struct{int tag;void*f1;};
# 32
struct Cyc_Lexgen_Empty_Lexgen_Regexp_struct Cyc_Lexgen_Empty_val={0,0};struct Cyc_Lexgen_Lexer_entry{struct _fat_ptr name;struct _fat_ptr type;struct _tuple1*extra_arg;void*regexp;struct Cyc_List_List*actions;};
# 44
static struct Cyc_List_List*Cyc_Lexgen_chars=0;
static int Cyc_Lexgen_chars_count=0;
static struct Cyc_List_List*Cyc_Lexgen_actions=0;
static int Cyc_Lexgen_actions_count=0;
# 49
static void*Cyc_Lexgen_encode_regexp(void*r){void*_T0;int*_T1;unsigned _T2;struct Cyc_Lexgen_Empty_Lexgen_Regexp_struct*_T3;struct Cyc_Lexgen_Empty_Lexgen_Regexp_struct*_T4;void*_T5;void*_T6;struct Cyc_List_List*_T7;struct Cyc_Lexgen_Chars_Lexgen_Regexp_struct*_T8;int _T9;void*_TA;void*_TB;void*_TC;void*_TD;struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct*_TE;void*_TF;void*_T10;void*_T11;void*_T12;struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct*_T13;void*_T14;void*_T15;void*_T16;struct Cyc_Lexgen_Star_Lexgen_Regexp_struct*_T17;void*_T18;void*_T19;void*_T1A;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= & Cyc_Lexgen_Empty_val;_T4= (struct Cyc_Lexgen_Empty_Lexgen_Regexp_struct*)_T3;_T5= (void*)_T4;
# 51
return _T5;case 1: _T6= r;{struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*_T1B=(struct Cyc_Syntax_Characters_Syntax_Regular_expression_struct*)_T6;_T1A= _T1B->f1;}{struct Cyc_List_List*cl=_T1A;{struct Cyc_List_List*_T1B=_cycalloc(sizeof(struct Cyc_List_List));
# 53
_T1B->hd= cl;_T1B->tl= Cyc_Lexgen_chars;_T7= (struct Cyc_List_List*)_T1B;}Cyc_Lexgen_chars= _T7;{struct Cyc_Lexgen_Chars_Lexgen_Regexp_struct*_T1B=_cycalloc(sizeof(struct Cyc_Lexgen_Chars_Lexgen_Regexp_struct));_T1B->tag= 1;_T9= Cyc_Lexgen_chars_count;Cyc_Lexgen_chars_count= _T9 + 1;_T1B->f1= _T9;_T8= (struct Cyc_Lexgen_Chars_Lexgen_Regexp_struct*)_T1B;}_TA= (void*)_T8;return _TA;}case 2: _TB= r;{struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*_T1B=(struct Cyc_Syntax_Sequence_Syntax_Regular_expression_struct*)_TB;_TC= _T1B->f1;_T1A= (void*)_TC;_TD= _T1B->f2;_T19= (void*)_TD;}{void*r1=_T1A;void*r2=_T19;{struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct*_T1B=_cycalloc(sizeof(struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct));_T1B->tag= 3;
# 55
({__typeof__(Cyc_Lexgen_encode_regexp(r1))_T1C=Cyc_Lexgen_encode_regexp(r1);_T1B->f1= _T1C;});({__typeof__(Cyc_Lexgen_encode_regexp(r2))_T1C=Cyc_Lexgen_encode_regexp(r2);_T1B->f2= _T1C;});_TE= (struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct*)_T1B;}_TF= (void*)_TE;return _TF;}case 3: _T10= r;{struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct*_T1B=(struct Cyc_Syntax_Alternative_Syntax_Regular_expression_struct*)_T10;_T11= _T1B->f1;_T1A= (void*)_T11;_T12= _T1B->f2;_T19= (void*)_T12;}{void*r1=_T1A;void*r2=_T19;{struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct*_T1B=_cycalloc(sizeof(struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct));_T1B->tag= 4;
# 57
({__typeof__(Cyc_Lexgen_encode_regexp(r1))_T1C=Cyc_Lexgen_encode_regexp(r1);_T1B->f1= _T1C;});({__typeof__(Cyc_Lexgen_encode_regexp(r2))_T1C=Cyc_Lexgen_encode_regexp(r2);_T1B->f2= _T1C;});_T13= (struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct*)_T1B;}_T14= (void*)_T13;return _T14;}default: _T15= r;{struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct*_T1B=(struct Cyc_Syntax_Repetition_Syntax_Regular_expression_struct*)_T15;_T16= _T1B->f1;_T1A= (void*)_T16;}{void*r1=_T1A;{struct Cyc_Lexgen_Star_Lexgen_Regexp_struct*_T1B=_cycalloc(sizeof(struct Cyc_Lexgen_Star_Lexgen_Regexp_struct));_T1B->tag= 5;
# 59
({__typeof__(Cyc_Lexgen_encode_regexp(r1))_T1C=Cyc_Lexgen_encode_regexp(r1);_T1B->f1= _T1C;});_T17= (struct Cyc_Lexgen_Star_Lexgen_Regexp_struct*)_T1B;}_T18= (void*)_T17;return _T18;}};}struct _tuple3{int f0;struct Cyc_Syntax_Location*f1;};
# 63
static void*Cyc_Lexgen_encode_casedef(struct Cyc_List_List*casedef){struct Cyc_Lexgen_Empty_Lexgen_Regexp_struct*_T0;struct Cyc_Lexgen_Empty_Lexgen_Regexp_struct*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;struct _tuple3*_T5;struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct*_T6;struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct*_T7;struct Cyc_Lexgen_Action_Lexgen_Regexp_struct*_T8;struct Cyc_List_List*_T9;void*_TA;_T0= & Cyc_Lexgen_Empty_val;_T1= (struct Cyc_Lexgen_Empty_Lexgen_Regexp_struct*)_T0;{
void*ans=(void*)_T1;
_TL4: if(casedef!=0)goto _TL2;else{goto _TL3;}
_TL2: _T2= casedef;_T3= _T2->hd;{struct _tuple0*_TB=(struct _tuple0*)_T3;struct Cyc_Syntax_Location*_TC;void*_TD;{struct _tuple0 _TE=*_TB;_TD= _TE.f0;_TC= _TE.f1;}{void*expr=_TD;struct Cyc_Syntax_Location*act=_TC;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple3*_TF=_cycalloc(sizeof(struct _tuple3));
_TF->f0= Cyc_Lexgen_actions_count;_TF->f1= act;_T5= (struct _tuple3*)_TF;}_TE->hd= _T5;_TE->tl= Cyc_Lexgen_actions;_T4= (struct Cyc_List_List*)_TE;}Cyc_Lexgen_actions= _T4;{struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct*_TE=_cycalloc(sizeof(struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct));_TE->tag= 4;
_TE->f1= ans;{struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct*_TF=_cycalloc(sizeof(struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct));_TF->tag= 3;({__typeof__(Cyc_Lexgen_encode_regexp(expr))_T10=Cyc_Lexgen_encode_regexp(expr);_TF->f1= _T10;});{struct Cyc_Lexgen_Action_Lexgen_Regexp_struct*_T10=_cycalloc(sizeof(struct Cyc_Lexgen_Action_Lexgen_Regexp_struct));_T10->tag= 2;
_T10->f1= Cyc_Lexgen_actions_count;_T8= (struct Cyc_Lexgen_Action_Lexgen_Regexp_struct*)_T10;}_TF->f2= (void*)_T8;_T7= (struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct*)_TF;}
# 68
_TE->f2= (void*)_T7;_T6= (struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct*)_TE;}ans= (void*)_T6;
# 70
Cyc_Lexgen_actions_count= Cyc_Lexgen_actions_count + 1;}}_T9= casedef;
# 65
casedef= _T9->tl;goto _TL4;_TL3: _TA= ans;
# 72
return _TA;}}struct _tuple4{struct _fat_ptr f0;struct Cyc_List_List*f1;};
# 75
static struct _tuple4*Cyc_Lexgen_encode_lexdef(struct Cyc_Syntax_Lexer_definition*def){struct Cyc_Syntax_Lexer_definition*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_List_List*_T3;struct Cyc_Lexgen_Lexer_entry*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct _tuple4*_T7;
# 77
Cyc_Lexgen_chars= 0;
Cyc_Lexgen_chars_count= 0;{
struct Cyc_List_List*entry_list_rev=0;_T0= 
_check_null(def);{struct Cyc_List_List*entries=_T0->entrypoints;_TL8: if(entries!=0)goto _TL6;else{goto _TL7;}
_TL6: _T1= entries;_T2= _T1->hd;{struct _tuple2*_T8=(struct _tuple2*)_T2;struct Cyc_List_List*_T9;struct _tuple1*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;{struct _tuple2 _TD=*_T8;_TC= _TD.f0;_TB= _TD.f1;_TA= _TD.f2;_T9= _TD.f3;}{struct _fat_ptr entry_name=_TC;struct _fat_ptr entry_type=_TB;struct _tuple1*entry_extra_arg=_TA;struct Cyc_List_List*casedef=_T9;
Cyc_Lexgen_actions= 0;
Cyc_Lexgen_actions_count= 0;{
void*re=Cyc_Lexgen_encode_casedef(casedef);{struct Cyc_List_List*_TD=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Lexgen_Lexer_entry*_TE=_cycalloc(sizeof(struct Cyc_Lexgen_Lexer_entry));
_TE->name= entry_name;
_TE->type= entry_type;
_TE->extra_arg= entry_extra_arg;
_TE->regexp= re;
({__typeof__(Cyc_List_rev(Cyc_Lexgen_actions))_TF=Cyc_List_rev(Cyc_Lexgen_actions);_TE->actions= _TF;});_T4= (struct Cyc_Lexgen_Lexer_entry*)_TE;}
# 85
_TD->hd= _T4;
# 90
_TD->tl= entry_list_rev;_T3= (struct Cyc_List_List*)_TD;}
# 85
entry_list_rev= _T3;}}}_T5= entries;
# 80
entries= _T5->tl;goto _TL8;_TL7:;}_T6= 
# 92
Cyc_List_rev(Cyc_Lexgen_chars);{struct _fat_ptr chr=Cyc_List_to_array(_T6);
Cyc_Lexgen_chars= 0;
Cyc_Lexgen_actions= 0;{struct _tuple4*_T8=_cycalloc(sizeof(struct _tuple4));
_T8->f0= chr;({__typeof__(Cyc_List_imp_rev(entry_list_rev))_T9=Cyc_List_imp_rev(entry_list_rev);_T8->f1= _T9;});_T7= (struct _tuple4*)_T8;}return _T7;}}}struct Cyc_Lexgen_OnChars_Lexgen_transition_struct{int tag;int f1;};struct Cyc_Lexgen_ToAction_Lexgen_transition_struct{int tag;int f1;};struct _tuple5{void*f0;void*f1;};
# 103
static int Cyc_Lexgen_transition_cmp(void*t1,void*t2){struct _tuple5 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;int _T9;void*_TA;int*_TB;int _TC;int _TD;void*_TE;void*_TF;int _T10;{struct _tuple5 _T11;
_T11.f0= t1;_T11.f1= t2;_T0= _T11;}{struct _tuple5 _T11=_T0;int _T12;int _T13;_T1= _T11.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL9;_T4= _T11.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TLB;
return 1;_TLB: _T7= _T11.f0;{struct Cyc_Lexgen_OnChars_Lexgen_transition_struct*_T14=(struct Cyc_Lexgen_OnChars_Lexgen_transition_struct*)_T7;_T13= _T14->f1;}_T8= _T11.f1;{struct Cyc_Lexgen_OnChars_Lexgen_transition_struct*_T14=(struct Cyc_Lexgen_OnChars_Lexgen_transition_struct*)_T8;_T12= _T14->f1;}{int i1=_T13;int i2=_T12;_T9= i1 - i2;
# 107
return _T9;}_TL9: _TA= _T11.f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=0)goto _TLD;_TD= - 1;
# 106
return _TD;_TLD: _TE= _T11.f0;{struct Cyc_Lexgen_ToAction_Lexgen_transition_struct*_T14=(struct Cyc_Lexgen_ToAction_Lexgen_transition_struct*)_TE;_T13= _T14->f1;}_TF= _T11.f1;{struct Cyc_Lexgen_ToAction_Lexgen_transition_struct*_T14=(struct Cyc_Lexgen_ToAction_Lexgen_transition_struct*)_TF;_T12= _T14->f1;}{int i1=_T13;int i2=_T12;_T10= i1 - i2;
# 108
return _T10;};}}
# 112
static intptr_t Cyc_Lexgen_nullable(void*r){void*_T0;int*_T1;unsigned _T2;intptr_t _T3;intptr_t _T4;intptr_t _T5;void*_T6;void*_T7;void*_T8;int _T9;intptr_t _TA;intptr_t _TB;void*_TC;void*_TD;void*_TE;int _TF;intptr_t _T10;intptr_t _T11;intptr_t _T12;void*_T13;void*_T14;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= (intptr_t)1;
# 114
return _T3;case 1: _T4= (intptr_t)0;
return _T4;case 2: _T5= (intptr_t)0;
return _T5;case 3: _T6= r;{struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct*_T15=(struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct*)_T6;_T7= _T15->f1;_T14= (void*)_T7;_T8= _T15->f2;_T13= (void*)_T8;}{void*r1=_T14;void*r2=_T13;_TA= 
Cyc_Lexgen_nullable(r1);if(!_TA)goto _TL10;_T9= Cyc_Lexgen_nullable(r2);goto _TL11;_TL10: _T9= 0;_TL11: _TB= (intptr_t)_T9;return _TB;}case 4: _TC= r;{struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct*_T15=(struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct*)_TC;_TD= _T15->f1;_T14= (void*)_TD;_TE= _T15->f2;_T13= (void*)_TE;}{void*r1=_T14;void*r2=_T13;_T10= 
Cyc_Lexgen_nullable(r1);if(!_T10)goto _TL12;_TF= 1;goto _TL13;_TL12: _TF= Cyc_Lexgen_nullable(r2);_TL13: _T11= (intptr_t)_TF;return _T11;}default: _T12= (intptr_t)1;
return _T12;};}static int Cyc_Lexgen_transition_cmp(void*,void*);static int Cyc_Lexgen_transition_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Lexgen_transition_cmp(a0,a1);}static const struct _CycFn Cyc_Lexgen_transition_cmp__fn={(void(*)(void))Cyc_Lexgen_transition_cmp__entry,(void(*)(void))Cyc_Lexgen_transition_cmp};
# 123
static struct Cyc_Set_Set*Cyc_Lexgen_firstpos(void*r){void*_T0;int*_T1;unsigned _T2;const struct _CycFn*_T3;struct Cyc_Set_Set*_T4;void*_T5;const struct _CycFn*_T6;struct Cyc_Set_Set*_T7;struct Cyc_Lexgen_OnChars_Lexgen_transition_struct*_T8;void*_T9;struct Cyc_Set_Set*_TA;void*_TB;const struct _CycFn*_TC;struct Cyc_Set_Set*_TD;struct Cyc_Lexgen_ToAction_Lexgen_transition_struct*_TE;void*_TF;struct Cyc_Set_Set*_T10;void*_T11;void*_T12;void*_T13;intptr_t _T14;struct Cyc_Set_Set*_T15;struct Cyc_Set_Set*_T16;struct Cyc_Set_Set*_T17;struct Cyc_Set_Set*_T18;void*_T19;void*_T1A;void*_T1B;struct Cyc_Set_Set*_T1C;struct Cyc_Set_Set*_T1D;struct Cyc_Set_Set*_T1E;void*_T1F;void*_T20;struct Cyc_Set_Set*_T21;void*_T22;void*_T23;int _T24;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= & Cyc_Lexgen_transition_cmp__fn;_T4= 
# 125
Cyc_Set_empty(_T3);return _T4;case 1: _T5= r;{struct Cyc_Lexgen_Chars_Lexgen_Regexp_struct*_T25=(struct Cyc_Lexgen_Chars_Lexgen_Regexp_struct*)_T5;_T24= _T25->f1;}{int pos=_T24;_T6= & Cyc_Lexgen_transition_cmp__fn;_T7= 
Cyc_Set_empty(_T6);{struct Cyc_Lexgen_OnChars_Lexgen_transition_struct*_T25=_cycalloc(sizeof(struct Cyc_Lexgen_OnChars_Lexgen_transition_struct));_T25->tag= 0;_T25->f1= pos;_T8= (struct Cyc_Lexgen_OnChars_Lexgen_transition_struct*)_T25;}_T9= (void*)_T8;_TA= Cyc_Set_insert(_T7,_T9);return _TA;}case 2: _TB= r;{struct Cyc_Lexgen_Action_Lexgen_Regexp_struct*_T25=(struct Cyc_Lexgen_Action_Lexgen_Regexp_struct*)_TB;_T24= _T25->f1;}{int act=_T24;_TC= & Cyc_Lexgen_transition_cmp__fn;_TD= 
Cyc_Set_empty(_TC);{struct Cyc_Lexgen_ToAction_Lexgen_transition_struct*_T25=_cycalloc(sizeof(struct Cyc_Lexgen_ToAction_Lexgen_transition_struct));_T25->tag= 1;_T25->f1= act;_TE= (struct Cyc_Lexgen_ToAction_Lexgen_transition_struct*)_T25;}_TF= (void*)_TE;_T10= Cyc_Set_insert(_TD,_TF);return _T10;}case 3: _T11= r;{struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct*_T25=(struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct*)_T11;_T12= _T25->f1;_T23= (void*)_T12;_T13= _T25->f2;_T22= (void*)_T13;}{void*r1=_T23;void*r2=_T22;_T14= 
Cyc_Lexgen_nullable(r1);if(!_T14)goto _TL15;_T15= 
Cyc_Lexgen_firstpos(r1);_T16= Cyc_Lexgen_firstpos(r2);_T17= Cyc_Set_union_two(_T15,_T16);return _T17;
# 131
_TL15: _T18= Cyc_Lexgen_firstpos(r1);return _T18;}case 4: _T19= r;{struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct*_T25=(struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct*)_T19;_T1A= _T25->f1;_T23= (void*)_T1A;_T1B= _T25->f2;_T22= (void*)_T1B;}{void*r1=_T23;void*r2=_T22;_T1C= 
Cyc_Lexgen_firstpos(r1);_T1D= Cyc_Lexgen_firstpos(r2);_T1E= Cyc_Set_union_two(_T1C,_T1D);return _T1E;}default: _T1F= r;{struct Cyc_Lexgen_Star_Lexgen_Regexp_struct*_T25=(struct Cyc_Lexgen_Star_Lexgen_Regexp_struct*)_T1F;_T20= _T25->f1;_T23= (void*)_T20;}{void*r1=_T23;_T21= 
Cyc_Lexgen_firstpos(r1);return _T21;}};}
# 137
static struct Cyc_Set_Set*Cyc_Lexgen_lastpos(void*r){void*_T0;int*_T1;unsigned _T2;const struct _CycFn*_T3;struct Cyc_Set_Set*_T4;void*_T5;const struct _CycFn*_T6;struct Cyc_Set_Set*_T7;struct Cyc_Lexgen_OnChars_Lexgen_transition_struct*_T8;void*_T9;struct Cyc_Set_Set*_TA;void*_TB;const struct _CycFn*_TC;struct Cyc_Set_Set*_TD;struct Cyc_Lexgen_ToAction_Lexgen_transition_struct*_TE;void*_TF;struct Cyc_Set_Set*_T10;void*_T11;void*_T12;void*_T13;intptr_t _T14;struct Cyc_Set_Set*_T15;struct Cyc_Set_Set*_T16;struct Cyc_Set_Set*_T17;struct Cyc_Set_Set*_T18;void*_T19;void*_T1A;void*_T1B;struct Cyc_Set_Set*_T1C;struct Cyc_Set_Set*_T1D;struct Cyc_Set_Set*_T1E;void*_T1F;void*_T20;struct Cyc_Set_Set*_T21;void*_T22;void*_T23;int _T24;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= & Cyc_Lexgen_transition_cmp__fn;_T4= 
# 139
Cyc_Set_empty(_T3);return _T4;case 1: _T5= r;{struct Cyc_Lexgen_Chars_Lexgen_Regexp_struct*_T25=(struct Cyc_Lexgen_Chars_Lexgen_Regexp_struct*)_T5;_T24= _T25->f1;}{int pos=_T24;_T6= & Cyc_Lexgen_transition_cmp__fn;_T7= 
Cyc_Set_empty(_T6);{struct Cyc_Lexgen_OnChars_Lexgen_transition_struct*_T25=_cycalloc(sizeof(struct Cyc_Lexgen_OnChars_Lexgen_transition_struct));_T25->tag= 0;_T25->f1= pos;_T8= (struct Cyc_Lexgen_OnChars_Lexgen_transition_struct*)_T25;}_T9= (void*)_T8;_TA= Cyc_Set_insert(_T7,_T9);return _TA;}case 2: _TB= r;{struct Cyc_Lexgen_Action_Lexgen_Regexp_struct*_T25=(struct Cyc_Lexgen_Action_Lexgen_Regexp_struct*)_TB;_T24= _T25->f1;}{int act=_T24;_TC= & Cyc_Lexgen_transition_cmp__fn;_TD= 
Cyc_Set_empty(_TC);{struct Cyc_Lexgen_ToAction_Lexgen_transition_struct*_T25=_cycalloc(sizeof(struct Cyc_Lexgen_ToAction_Lexgen_transition_struct));_T25->tag= 1;_T25->f1= act;_TE= (struct Cyc_Lexgen_ToAction_Lexgen_transition_struct*)_T25;}_TF= (void*)_TE;_T10= Cyc_Set_insert(_TD,_TF);return _T10;}case 3: _T11= r;{struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct*_T25=(struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct*)_T11;_T12= _T25->f1;_T23= (void*)_T12;_T13= _T25->f2;_T22= (void*)_T13;}{void*r1=_T23;void*r2=_T22;_T14= 
Cyc_Lexgen_nullable(r2);if(!_T14)goto _TL18;_T15= 
Cyc_Lexgen_lastpos(r1);_T16= Cyc_Lexgen_lastpos(r2);_T17= Cyc_Set_union_two(_T15,_T16);return _T17;
# 145
_TL18: _T18= Cyc_Lexgen_lastpos(r2);return _T18;}case 4: _T19= r;{struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct*_T25=(struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct*)_T19;_T1A= _T25->f1;_T23= (void*)_T1A;_T1B= _T25->f2;_T22= (void*)_T1B;}{void*r1=_T23;void*r2=_T22;_T1C= 
Cyc_Lexgen_lastpos(r1);_T1D= Cyc_Lexgen_lastpos(r2);_T1E= Cyc_Set_union_two(_T1C,_T1D);return _T1E;}default: _T1F= r;{struct Cyc_Lexgen_Star_Lexgen_Regexp_struct*_T25=(struct Cyc_Lexgen_Star_Lexgen_Regexp_struct*)_T1F;_T20= _T25->f1;_T23= (void*)_T20;}{void*r1=_T23;_T21= 
Cyc_Lexgen_lastpos(r1);return _T21;}};}struct _tuple6{struct _fat_ptr f0;struct Cyc_Set_Set*f1;};
# 151
static void Cyc_Lexgen_fill_pos(struct _tuple6*env,void*t){struct _tuple6*_T0;void*_T1;int*_T2;int _T3;void*_T4;struct _fat_ptr _T5;unsigned char*_T6;struct Cyc_Set_Set**_T7;int _T8;struct _fat_ptr _T9;int _TA;unsigned char*_TB;struct Cyc_Set_Set**_TC;struct Cyc_Set_Set*_TD;struct Cyc_Set_Set*_TE;struct Cyc_Set_Set*_TF;struct _fat_ptr _T10;_T0= env;{struct _tuple6 _T11=*_T0;_T10= _T11.f0;_TF= _T11.f1;}{struct _fat_ptr v=_T10;struct Cyc_Set_Set*first=_TF;int _T11;_T1= t;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL1A;_T4= t;{struct Cyc_Lexgen_OnChars_Lexgen_transition_struct*_T12=(struct Cyc_Lexgen_OnChars_Lexgen_transition_struct*)_T4;_T11= _T12->f1;}{int pos=_T11;_T5= v;_T6= _T5.curr;_T7= (struct Cyc_Set_Set**)_T6;_T8= pos;_T9= v;_TA= pos;_TB= _check_fat_subscript(_T9,sizeof(struct Cyc_Set_Set*),_TA);_TC= (struct Cyc_Set_Set**)_TB;_TD= *_TC;_TE= first;
# 155
({__typeof__(Cyc_Set_union_two(_TD,_TE))_T12=Cyc_Set_union_two(_TD,_TE);_T7[_T8]= _T12;});goto _LL3;}_TL1A: goto _LL3;_LL3:;}}static void Cyc_Lexgen_fill_pos(struct _tuple6*,void*);static void Cyc_Lexgen_fill_pos__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Lexgen_fill_pos((struct _tuple6*)a0,a1);}static const struct _CycFn Cyc_Lexgen_fill_pos__fn={(void(*)(void))Cyc_Lexgen_fill_pos__entry,(void(*)(void))Cyc_Lexgen_fill_pos};
# 160
static void Cyc_Lexgen_fill_it(void*r,struct _fat_ptr v){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;const struct _CycFn*_T6;struct _tuple6*_T7;void*_T8;struct Cyc_Set_Set*_T9;void*_TA;void*_TB;void*_TC;void*_TD;void*_TE;const struct _CycFn*_TF;struct _tuple6*_T10;void*_T11;struct Cyc_Set_Set*_T12;void*_T13;void*_T14;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= r;{struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct*_T15=(struct Cyc_Lexgen_Seq_Lexgen_Regexp_struct*)_T3;_T4= _T15->f1;_T14= (void*)_T4;_T5= _T15->f2;_T13= (void*)_T5;}{void*r1=_T14;void*r2=_T13;
# 163
Cyc_Lexgen_fill_it(r1,v);
Cyc_Lexgen_fill_it(r2,v);_T6= & Cyc_Lexgen_fill_pos__fn;{struct _tuple6*_T15=_cycalloc(sizeof(struct _tuple6));
_T15->f0= v;({__typeof__(Cyc_Lexgen_firstpos(r2))_T16=Cyc_Lexgen_firstpos(r2);_T15->f1= _T16;});_T7= (struct _tuple6*)_T15;}_T8= (void*)_T7;_T9= Cyc_Lexgen_lastpos(r1);Cyc_Set_iter_c(_T6,_T8,_T9);goto _LL0;}case 4: _TA= r;{struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct*_T15=(struct Cyc_Lexgen_Alt_Lexgen_Regexp_struct*)_TA;_TB= _T15->f1;_T14= (void*)_TB;_TC= _T15->f2;_T13= (void*)_TC;}{void*r1=_T14;void*r2=_T13;
# 168
Cyc_Lexgen_fill_it(r1,v);
Cyc_Lexgen_fill_it(r2,v);goto _LL0;}case 5: _TD= r;{struct Cyc_Lexgen_Star_Lexgen_Regexp_struct*_T15=(struct Cyc_Lexgen_Star_Lexgen_Regexp_struct*)_TD;_TE= _T15->f1;_T14= (void*)_TE;}{void*r1=_T14;
# 172
Cyc_Lexgen_fill_it(r1,v);_TF= & Cyc_Lexgen_fill_pos__fn;{struct _tuple6*_T15=_cycalloc(sizeof(struct _tuple6));
_T15->f0= v;({__typeof__(Cyc_Lexgen_firstpos(r1))_T16=Cyc_Lexgen_firstpos(r1);_T15->f1= _T16;});_T10= (struct _tuple6*)_T15;}_T11= (void*)_T10;_T12= Cyc_Lexgen_lastpos(r1);Cyc_Set_iter_c(_TF,_T11,_T12);goto _LL0;}default: goto _LL0;}_LL0:;}
# 180
static struct _fat_ptr Cyc_Lexgen_followpos(int sz,struct Cyc_List_List*entry_list){struct _fat_ptr _T0;int _T1;struct Cyc_Set_Set**_T2;unsigned _T3;unsigned _T4;const struct _CycFn*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Lexgen_Lexer_entry*_T8;void*_T9;struct _fat_ptr _TA;struct Cyc_List_List*_TB;struct _fat_ptr _TC;_T1= sz;{unsigned _TD=(unsigned)_T1;_T3= _check_times(_TD,sizeof(struct Cyc_Set_Set*));{struct Cyc_Set_Set**_TE=_cycalloc(_T3);{unsigned _TF=_TD;unsigned i;i= 0;_TL20: if(i < _TF)goto _TL1E;else{goto _TL1F;}_TL1E: _T4= i;_T5= & Cyc_Lexgen_transition_cmp__fn;
({__typeof__(Cyc_Set_empty(_T5))_T10=Cyc_Set_empty(_T5);_TE[_T4]= _T10;});i= i + 1;goto _TL20;_TL1F:;}_T2= (struct Cyc_Set_Set**)_TE;}_T0= _tag_fat(_T2,sizeof(struct Cyc_Set_Set*),_TD);}{struct _fat_ptr v=_T0;
_TL24: if(entry_list!=0)goto _TL22;else{goto _TL23;}
_TL22: _T6= entry_list;_T7= _T6->hd;_T8= (struct Cyc_Lexgen_Lexer_entry*)_T7;_T9= _T8->regexp;_TA= v;Cyc_Lexgen_fill_it(_T9,_TA);_TB= entry_list;
# 182
entry_list= _TB->tl;goto _TL24;_TL23: _TC= v;
# 184
return _TC;}}struct _tuple7{int f0;struct Cyc_List_List*f1;};
# 190
static struct _tuple7*Cyc_Lexgen_split_trans(void*trans,struct _tuple7*act_pos_set){struct _tuple7*_T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_List_List*_T5;int _T6;struct Cyc_List_List*_T7;struct _tuple7*_T8;void*_T9;struct _tuple7*_TA;struct _tuple7*_TB;struct Cyc_List_List*_TC;int _TD;_T0= act_pos_set;{struct _tuple7 _TE=*_T0;_TD= _TE.f0;_TC= _TE.f1;}{int act=_TD;struct Cyc_List_List*pos_set=_TC;int _TE;_T1= trans;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL25;_T4= trans;{struct Cyc_Lexgen_OnChars_Lexgen_transition_struct*_TF=(struct Cyc_Lexgen_OnChars_Lexgen_transition_struct*)_T4;_TE= _TF->f1;}{int pos=_TE;
# 195
struct Cyc_List_List*l;l= _cycalloc(sizeof(struct Cyc_List_List));_T5= l;_T6= pos;_T5->hd= (void*)_T6;_T7= l;_T7->tl= pos_set;{struct _tuple7*_TF=_cycalloc(sizeof(struct _tuple7));_TF->f0= act;_TF->f1= l;_T8= (struct _tuple7*)_TF;}return _T8;}_TL25: _T9= trans;{struct Cyc_Lexgen_ToAction_Lexgen_transition_struct*_TF=(struct Cyc_Lexgen_ToAction_Lexgen_transition_struct*)_T9;_TE= _TF->f1;}{int act1=_TE;
# 197
if(act1 >= act)goto _TL27;{struct _tuple7*_TF=_cycalloc(sizeof(struct _tuple7));_TF->f0= act1;_TF->f1= pos_set;_TB= (struct _tuple7*)_TF;}_TA= _TB;goto _TL28;_TL27: _TA= act_pos_set;_TL28: return _TA;};}}static struct _tuple7*Cyc_Lexgen_split_trans(void*,struct _tuple7*);static void*Cyc_Lexgen_split_trans__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Lexgen_split_trans(a0,(struct _tuple7*)a1);}static const struct _CycFn Cyc_Lexgen_split_trans__fn={(void(*)(void))Cyc_Lexgen_split_trans__entry,(void(*)(void))Cyc_Lexgen_split_trans};
# 201
static struct _tuple7*Cyc_Lexgen_split_trans_set(struct Cyc_Set_Set*trans_set){const struct _CycFn*_T0;struct Cyc_Set_Set*_T1;struct _tuple7*_T2;void*_T3;void*_T4;struct _tuple7*_T5;_T0= & Cyc_Lexgen_split_trans__fn;_T1= trans_set;{struct _tuple7*_T6=_cycalloc(sizeof(struct _tuple7));
_T6->f0= 536870912;_T6->f1= 0;_T2= (struct _tuple7*)_T6;}_T3= (void*)_T2;_T4= Cyc_Set_fold(_T0,_T1,_T3);_T5= (struct _tuple7*)_T4;return _T5;}
# 207
static struct Cyc_Dict_Dict*Cyc_Lexgen_state_map=0;
static struct Cyc_List_List*Cyc_Lexgen_todo=0;
static int Cyc_Lexgen_next_state_num=0;extern int Cyc_Set_setcmp(struct Cyc_Set_Set*,struct Cyc_Set_Set*);int  __attribute__((weak )) Cyc_Set_setcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Set_setcmp((struct Cyc_Set_Set*)a0,(struct Cyc_Set_Set*)a1);}const struct _CycFn Cyc_Set_setcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Set_setcmp__entry,(void(*)(void))Cyc_Set_setcmp};
# 211
static void Cyc_Lexgen_reset_state_mem (void){struct Cyc_Dict_Dict*_T0;const struct _CycFn*_T1;{struct Cyc_Dict_Dict*_T2=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T1= & Cyc_Set_setcmp__fn;
({__typeof__(Cyc_Dict_empty(_T1))_T3=Cyc_Dict_empty(_T1);*_T2= _T3;});_T0= (struct Cyc_Dict_Dict*)_T2;}Cyc_Lexgen_state_map= _T0;
Cyc_Lexgen_todo= 0;
Cyc_Lexgen_next_state_num= 0;}struct _tuple8{struct Cyc_Set_Set*f0;int f1;};struct _try_env48{int exit;int ret;struct Cyc_Set_Set**v0;};static void _try_body48(void*env_void){void*_T0;struct Cyc_Dict_Dict*_T1;struct Cyc_Dict_Dict _T2;struct _try_env48*_T3;struct Cyc_Set_Set**_T4;struct Cyc_Set_Set*_T5;void*_T6;void*_T7;long _T8;intptr_t _T9;struct _try_env48*_TA;struct _try_env48*_TB;_T0= env_void;{struct _try_env48*env=(struct _try_env48*)_T0;_T1= 
# 218
_check_null(Cyc_Lexgen_state_map);_T2= *_T1;_T3= env;_T4= _T3->v0;_T5= *_T4;_T6= (void*)_T5;_T7= Cyc_Dict_lookup(_T2,_T6);_T8= (long)_T7;_T9= (intptr_t)_T8;{int _TC=(int)_T9;_npop_handler(0);_TA= env;_TA->ret= _TC;_TB= env;_TB->exit= 1;return;}_pop_handler();}}
# 217
static int Cyc_Lexgen_get_state(struct Cyc_Set_Set*st){void(*_T0)(void*env_void);struct _try_env48*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;struct Cyc_Dict_Dict*_T7;struct Cyc_Dict_Dict*_T8;struct Cyc_Dict_Dict _T9;struct Cyc_Set_Set*_TA;void*_TB;int _TC;intptr_t _TD;long _TE;void*_TF;struct Cyc_List_List*_T10;struct _tuple8*_T11;int _T12;int _T13;int _T14;int _T15;struct _try_env48 _T16;_T16.exit= 0;_T16.v0= & st;_T0= _try_body48;_T1= & _T16;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL29;_T3= Cyc_Core_get_exn_thrown();{void*_T17=(void*)_T3;void*_T18;_T4= (char**)_T17;_T5= *_T4;_T6= Cyc_Dict_Absent;if(_T5!=_T6)goto _TL2B;_T7= 
# 221
_check_null(Cyc_Lexgen_state_map);_T8= _check_null(Cyc_Lexgen_state_map);_T9= *_T8;_TA= st;_TB= (void*)_TA;_TC= Cyc_Lexgen_next_state_num;_TD= (intptr_t)_TC;_TE= (long)_TD;_TF= (void*)_TE;({__typeof__(Cyc_Dict_insert(_T9,_TB,_TF))_T19=Cyc_Dict_insert(_T9,_TB,_TF);*_T7= _T19;});{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple8*_T1A=_cycalloc(sizeof(struct _tuple8));
_T1A->f0= st;_T1A->f1= Cyc_Lexgen_next_state_num;_T11= (struct _tuple8*)_T1A;}_T19->hd= _T11;_T19->tl= Cyc_Lexgen_todo;_T10= (struct Cyc_List_List*)_T19;}Cyc_Lexgen_todo= _T10;_T12= Cyc_Lexgen_next_state_num;
Cyc_Lexgen_next_state_num= _T12 + 1;_T13= _T12;return _T13;_TL2B: _T18= _T17;{void*exn=_T18;_rethrow(exn);};}goto _TL2A;_TL29: _T14= _T16.exit;if(_T14!=1)goto _TL2D;_T15= _T16.ret;return _T15;_TL2D: _TL2A:;}
# 227
static void*Cyc_Lexgen_goto_state(struct Cyc_Set_Set*st){intptr_t _T0;struct Cyc_Lexgen_Backtrack_Lexgen_Automata_move_struct*_T1;struct Cyc_Lexgen_Backtrack_Lexgen_Automata_move_struct*_T2;void*_T3;struct Cyc_Lexgen_Goto_Lexgen_Automata_move_struct*_T4;void*_T5;_T0= 
Cyc_Set_is_empty(st);if(!_T0)goto _TL2F;_T1= & Cyc_Lexgen_Backtrack_val;_T2= (struct Cyc_Lexgen_Backtrack_Lexgen_Automata_move_struct*)_T1;_T3= (void*)_T2;
return _T3;
# 231
_TL2F:{struct Cyc_Lexgen_Goto_Lexgen_Automata_move_struct*_T6=_cycalloc(sizeof(struct Cyc_Lexgen_Goto_Lexgen_Automata_move_struct));_T6->tag= 1;({__typeof__(Cyc_Lexgen_get_state(st))_T7=Cyc_Lexgen_get_state(st);_T6->f1= _T7;});_T4= (struct Cyc_Lexgen_Goto_Lexgen_Automata_move_struct*)_T6;}_T5= (void*)_T4;return _T5;}
# 234
static struct _fat_ptr Cyc_Lexgen_transition_from(struct _fat_ptr chars,struct _fat_ptr follow,struct Cyc_List_List*pos_set){struct Cyc_Set_Set**_T0;struct Cyc_Set_Set**_T1;unsigned _T2;unsigned _T3;const struct _CycFn*_T4;void**_T5;void**_T6;unsigned _T7;unsigned _T8;struct Cyc_Lexgen_Backtrack_Lexgen_Automata_move_struct*_T9;struct Cyc_Lexgen_Backtrack_Lexgen_Automata_move_struct*_TA;struct Cyc_List_List*_TB;void*_TC;intptr_t _TD;struct _fat_ptr _TE;int _TF;unsigned char*_T10;struct Cyc_List_List**_T11;struct Cyc_List_List*_T12;void*_T13;intptr_t _T14;struct _fat_ptr _T15;unsigned char*_T16;struct Cyc_Set_Set**_T17;int _T18;struct _fat_ptr _T19;int _T1A;unsigned char*_T1B;struct Cyc_Set_Set**_T1C;struct Cyc_Set_Set*_T1D;struct _fat_ptr _T1E;int _T1F;unsigned char*_T20;struct Cyc_Set_Set**_T21;struct Cyc_Set_Set*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;struct _fat_ptr _T25;unsigned char*_T26;void**_T27;int _T28;struct _fat_ptr _T29;unsigned char*_T2A;struct Cyc_Set_Set**_T2B;int _T2C;struct Cyc_Set_Set*_T2D;struct _fat_ptr _T2E;{unsigned _T2F=257U;_T2= _check_times(_T2F,sizeof(struct Cyc_Set_Set*));{struct Cyc_Set_Set**_T30=_cycalloc(_T2);{unsigned _T31=_T2F;unsigned i;i= 0;_TL34: if(i < _T31)goto _TL32;else{goto _TL33;}_TL32: _T3= i;_T4= & Cyc_Lexgen_transition_cmp__fn;
# 237
({__typeof__(Cyc_Set_empty(_T4))_T32=Cyc_Set_empty(_T4);_T30[_T3]= _T32;});i= i + 1;goto _TL34;_TL33:;}_T1= (struct Cyc_Set_Set**)_T30;}_T0= _T1;}{struct _fat_ptr tr=_tag_fat(_T0,sizeof(struct Cyc_Set_Set*),257U);{unsigned _T2F=257U;_T7= _check_times(_T2F,sizeof(void*));{void**_T30=_cycalloc(_T7);{unsigned _T31=_T2F;unsigned i;i= 0;_TL38: if(i < _T31)goto _TL36;else{goto _TL37;}_TL36: _T8= i;_T9= & Cyc_Lexgen_Backtrack_val;_TA= (struct Cyc_Lexgen_Backtrack_Lexgen_Automata_move_struct*)_T9;
_T30[_T8]= (void*)_TA;i= i + 1;goto _TL38;_TL37:;}_T6= (void**)_T30;}_T5= _T6;}{struct _fat_ptr shift=_tag_fat(_T5,sizeof(void*),257U);
_TL3C: if(pos_set!=0)goto _TL3A;else{goto _TL3B;}
_TL3A: _TB= pos_set;_TC= _TB->hd;_TD= (intptr_t)_TC;{int pos=(int)_TD;_TE= chars;_TF= pos;_T10= _check_fat_subscript(_TE,sizeof(struct Cyc_List_List*),_TF);_T11= (struct Cyc_List_List**)_T10;{
struct Cyc_List_List*cs_pos=*_T11;_TL40: if(cs_pos!=0)goto _TL3E;else{goto _TL3F;}
_TL3E: _T12= cs_pos;_T13= _T12->hd;_T14= (intptr_t)_T13;{int c=(int)_T14;_T15= tr;_T16= _T15.curr;_T17= (struct Cyc_Set_Set**)_T16;_T18= c;_T19= tr;_T1A= c;_T1B= _check_fat_subscript(_T19,sizeof(struct Cyc_Set_Set*),_T1A);_T1C= (struct Cyc_Set_Set**)_T1B;_T1D= *_T1C;_T1E= follow;_T1F= pos;_T20= _check_fat_subscript(_T1E,sizeof(struct Cyc_Set_Set*),_T1F);_T21= (struct Cyc_Set_Set**)_T20;_T22= *_T21;
({__typeof__(Cyc_Set_union_two(_T1D,_T22))_T2F=Cyc_Set_union_two(_T1D,_T22);_T17[_T18]= _T2F;});}_T23= cs_pos;
# 241
cs_pos= _T23->tl;goto _TL40;_TL3F:;}}_T24= pos_set;
# 239
pos_set= _T24->tl;goto _TL3C;_TL3B:{
# 246
int i=0;_TL44: if(i <= 256)goto _TL42;else{goto _TL43;}
_TL42: _T25= shift;_T26= _T25.curr;_T27= (void**)_T26;_T28= i;_T29= tr;_T2A= _T29.curr;_T2B= (struct Cyc_Set_Set**)_T2A;_T2C= i;_T2D= _T2B[_T2C];({__typeof__(Cyc_Lexgen_goto_state(_T2D))_T2F=Cyc_Lexgen_goto_state(_T2D);_T27[_T28]= _T2F;});
# 246
i= i + 1;goto _TL44;_TL43:;}_T2E= shift;
# 248
return _T2E;}}}
# 251
static void*Cyc_Lexgen_translate_state(struct _fat_ptr chars,struct _fat_ptr follow,struct Cyc_Set_Set*state){struct _tuple7*_T0;struct Cyc_List_List*_T1;struct Cyc_Lexgen_Perform_Lexgen_Automata_struct*_T2;void*_T3;struct Cyc_Lexgen_Shift_Lexgen_Automata_struct*_T4;int _T5;unsigned _T6;unsigned _T7;struct Cyc_Lexgen_No_remember_Lexgen_Automata_trans_struct*_T8;struct Cyc_Lexgen_No_remember_Lexgen_Automata_trans_struct*_T9;struct Cyc_Lexgen_Remember_Lexgen_Automata_trans_struct*_TA;void*_TB;
# 254
struct _tuple7*_TC=Cyc_Lexgen_split_trans_set(state);struct Cyc_List_List*_TD;int _TE;_T0= (struct _tuple7*)_TC;_T1= _T0->f1;if(_T1!=0)goto _TL45;{struct _tuple7 _TF=*_TC;_TE= _TF.f0;}{int n=_TE;{struct Cyc_Lexgen_Perform_Lexgen_Automata_struct*_TF=_cycalloc(sizeof(struct Cyc_Lexgen_Perform_Lexgen_Automata_struct));_TF->tag= 0;
_TF->f1= n;_T2= (struct Cyc_Lexgen_Perform_Lexgen_Automata_struct*)_TF;}_T3= (void*)_T2;return _T3;}_TL45:{struct _tuple7 _TF=*_TC;_TE= _TF.f0;_TD= _TF.f1;}{int n=_TE;struct Cyc_List_List*ps=_TD;{struct Cyc_Lexgen_Shift_Lexgen_Automata_struct*_TF=_cycalloc(sizeof(struct Cyc_Lexgen_Shift_Lexgen_Automata_struct));_TF->tag= 1;_T5= n;_T6= (unsigned)_T5;_T7= 1U << 29;
if(_T6!=_T7)goto _TL47;_T8= & Cyc_Lexgen_No_remember_val;_T9= (struct Cyc_Lexgen_No_remember_Lexgen_Automata_trans_struct*)_T8;
_TF->f1= (void*)_T9;goto _TL48;_TL47:{struct Cyc_Lexgen_Remember_Lexgen_Automata_trans_struct*_T10=_cycalloc(sizeof(struct Cyc_Lexgen_Remember_Lexgen_Automata_trans_struct));_T10->tag= 1;
_T10->f1= n;_TA= (struct Cyc_Lexgen_Remember_Lexgen_Automata_trans_struct*)_T10;}_TF->f1= (void*)_TA;_TL48:
({__typeof__(Cyc_Lexgen_transition_from(chars,follow,ps))_T10=Cyc_Lexgen_transition_from(chars,follow,ps);_TF->f2= _T10;});_T4= (struct Cyc_Lexgen_Shift_Lexgen_Automata_struct*)_TF;}_TB= (void*)_T4;
# 256
return _TB;};}struct _tuple9{struct Cyc_List_List*f0;struct _fat_ptr f1;};struct _tuple10{void*f0;int f1;};
# 263
struct _tuple9*Cyc_Lexgen_make_dfa(struct Cyc_Syntax_Lexer_definition*lexdef){struct _fat_ptr _T0;unsigned _T1;int _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_Lexgen_Automata_entry*_T7;struct Cyc_Lexgen_Lexer_entry*_T8;struct Cyc_Lexgen_Lexer_entry*_T9;struct Cyc_Lexgen_Lexer_entry*_TA;struct Cyc_Lexgen_Lexer_entry*_TB;void*_TC;struct Cyc_Set_Set*_TD;struct Cyc_Lexgen_Lexer_entry*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct _tuple10*_T14;struct _fat_ptr _T15;int _T16;void**_T17;unsigned _T18;unsigned _T19;struct Cyc_Lexgen_Perform_Lexgen_Automata_struct*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct _fat_ptr _T1D;int _T1E;unsigned char*_T1F;void**_T20;struct Cyc_List_List*_T21;struct _tuple9*_T22;
# 265
struct _tuple4*_T23=Cyc_Lexgen_encode_lexdef(lexdef);struct Cyc_List_List*_T24;struct _fat_ptr _T25;{struct _tuple4 _T26=*_T23;_T25= _T26.f0;_T24= _T26.f1;}{struct _fat_ptr chars=_T25;struct Cyc_List_List*entry_list=_T24;_T0= chars;_T1= 
_get_fat_size(_T0,sizeof(struct Cyc_List_List*));_T2= (int)_T1;_T3= entry_list;{struct _fat_ptr follow=Cyc_Lexgen_followpos(_T2,_T3);
Cyc_Lexgen_reset_state_mem();{
struct Cyc_List_List*initial_states=0;
_TL4C: if(entry_list!=0)goto _TL4A;else{goto _TL4B;}
_TL4A: _T4= entry_list;_T5= _T4->hd;{struct Cyc_Lexgen_Lexer_entry*le=(struct Cyc_Lexgen_Lexer_entry*)_T5;{struct Cyc_List_List*_T26=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Lexgen_Automata_entry*_T27=_cycalloc(sizeof(struct Cyc_Lexgen_Automata_entry));_T8= le;
_T27->name= _T8->name;_T9= le;
_T27->type= _T9->type;_TA= le;
_T27->extra_arg= _TA->extra_arg;_TB= le;_TC= _TB->regexp;_TD= 
Cyc_Lexgen_firstpos(_TC);({__typeof__(Cyc_Lexgen_get_state(_TD))_T28=Cyc_Lexgen_get_state(_TD);_T27->initial_state= _T28;});_TE= le;
_T27->actions= _TE->actions;_T7= (struct Cyc_Lexgen_Automata_entry*)_T27;}
# 271
_T26->hd= _T7;
# 276
_T26->tl= initial_states;_T6= (struct Cyc_List_List*)_T26;}
# 271
initial_states= _T6;}_TF= entry_list;
# 269
entry_list= _TF->tl;goto _TL4C;_TL4B:
# 278
 initial_states= Cyc_List_imp_rev(initial_states);{
struct Cyc_List_List*states=0;
_TL4D: if(Cyc_Lexgen_todo!=0)goto _TL4E;else{goto _TL4F;}
_TL4E: _T10= Cyc_Lexgen_todo;_T11= _T10->hd;{struct _tuple8*_T26=(struct _tuple8*)_T11;int _T27;struct Cyc_Set_Set*_T28;{struct _tuple8 _T29=*_T26;_T28= _T29.f0;_T27= _T29.f1;}{struct Cyc_Set_Set*st=_T28;int i=_T27;_T12= Cyc_Lexgen_todo;
Cyc_Lexgen_todo= _T12->tl;{struct Cyc_List_List*_T29=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple10*_T2A=_cycalloc(sizeof(struct _tuple10));
({__typeof__(Cyc_Lexgen_translate_state(chars,follow,st))_T2B=Cyc_Lexgen_translate_state(chars,follow,st);_T2A->f0= _T2B;});_T2A->f1= i;_T14= (struct _tuple10*)_T2A;}_T29->hd= _T14;_T29->tl= states;_T13= (struct Cyc_List_List*)_T29;}states= _T13;}}goto _TL4D;_TL4F:
# 285
 states= Cyc_List_imp_rev(states);_T16= Cyc_Lexgen_next_state_num;{unsigned _T26=(unsigned)_T16;_T18= _check_times(_T26,sizeof(void*));{void**_T27=_cycalloc(_T18);{unsigned _T28=_T26;unsigned i;i= 0;_TL53: if(i < _T28)goto _TL51;else{goto _TL52;}_TL51: _T19= i;{struct Cyc_Lexgen_Perform_Lexgen_Automata_struct*_T29=_cycalloc(sizeof(struct Cyc_Lexgen_Perform_Lexgen_Automata_struct));_T29->tag= 0;
_T29->f1= 0;_T1A= (struct Cyc_Lexgen_Perform_Lexgen_Automata_struct*)_T29;}_T27[_T19]= (void*)_T1A;i= i + 1;goto _TL53;_TL52:;}_T17= (void**)_T27;}_T15= _tag_fat(_T17,sizeof(void*),_T26);}{struct _fat_ptr actions=_T15;
_TL57: if(states!=0)goto _TL55;else{goto _TL56;}
_TL55: _T1B= states;_T1C= _T1B->hd;{struct _tuple10*_T26=(struct _tuple10*)_T1C;int _T27;void*_T28;{struct _tuple10 _T29=*_T26;_T28= _T29.f0;_T27= _T29.f1;}{void*act=_T28;int i=_T27;_T1D= actions;_T1E= i;_T1F= _check_fat_subscript(_T1D,sizeof(void*),_T1E);_T20= (void**)_T1F;
*_T20= act;}}_T21= states;
# 287
states= _T21->tl;goto _TL57;_TL56:
# 291
 Cyc_Lexgen_reset_state_mem();{struct _tuple9*_T26=_cycalloc(sizeof(struct _tuple9));
_T26->f0= initial_states;_T26->f1= actions;_T22= (struct _tuple9*)_T26;}return _T22;}}}}}}
