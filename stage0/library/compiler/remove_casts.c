#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};
# 662 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1072
void*Cyc_Absyn_compress(void*);
# 1270
struct Cyc_Absyn_Stmt*Cyc_Absyn_return_stmt(struct Cyc_Absyn_Exp*,uintptr_t);
# 1362
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);
# 56 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos_loc(uintptr_t,struct _fat_ptr,struct _fat_ptr);
# 29 "cyclone/library/compiler/remove_casts.cyc"
static intptr_t Cyc_RemoveCasts_remove_visit_f1(intptr_t,struct Cyc_Absyn_Exp*);static intptr_t Cyc_RemoveCasts_remove_visit_f1(intptr_t,struct Cyc_Absyn_Exp*);static void*Cyc_RemoveCasts_remove_visit_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_RemoveCasts_remove_visit_f1((intptr_t)((long)a0),(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_RemoveCasts_remove_visit_f1__fn={(void(*)(void))Cyc_RemoveCasts_remove_visit_f1__entry,(void(*)(void))Cyc_RemoveCasts_remove_visit_f1};static intptr_t Cyc_RemoveCasts_remove_visit_f2(intptr_t,struct Cyc_Absyn_Stmt*);static void*Cyc_RemoveCasts_remove_visit_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_RemoveCasts_remove_visit_f2((intptr_t)((long)a0),(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_RemoveCasts_remove_visit_f2__fn={(void(*)(void))Cyc_RemoveCasts_remove_visit_f2__entry,(void(*)(void))Cyc_RemoveCasts_remove_visit_f2};
# 31
static intptr_t Cyc_RemoveCasts_remove_visit_f2(intptr_t ignore,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;int*_T4;int _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;intptr_t _T8;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;int*_TF;unsigned _T10;struct Cyc_Absyn_Exp*_T11;void*_T12;struct Cyc_Absyn_Stmt*_T13;struct Cyc_Absyn_Stmt*_T14;intptr_t _T15;struct Cyc_Absyn_Stmt*_T16;int*_T17;unsigned _T18;struct Cyc_Absyn_Stmt*_T19;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T1A;struct Cyc_Absyn_Stmt*_T1B;uintptr_t _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;const struct _CycFn*_T1F;const struct _CycFn*_T20;intptr_t _T21;long _T22;void*_T23;struct Cyc_Absyn_Stmt*_T24;intptr_t _T25;struct Cyc_Absyn_Exp*_T26;void*_T27;struct Cyc_Absyn_Stmt*_T28;struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T29;struct Cyc_Absyn_Exp*_T2A;uintptr_t _T2B;struct Cyc_Absyn_Exp*_T2C;uintptr_t _T2D;const struct _CycFn*_T2E;const struct _CycFn*_T2F;intptr_t _T30;long _T31;void*_T32;struct Cyc_Absyn_Stmt*_T33;intptr_t _T34;intptr_t _T35;_T0= s;{
void*_T36=_T0->r;struct Cyc_Absyn_Exp*_T37;struct Cyc_Absyn_Exp*_T38;struct Cyc_Absyn_Stmt*_T39;struct Cyc_Absyn_Exp*_T3A;_T1= (int*)_T36;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T3B=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T36;_T3A= _T3B->f1;}{struct Cyc_Absyn_Exp*e=_T3A;_T3= e;{
# 34
void*_T3B=_T3->r;struct Cyc_Absyn_Exp*_T3C;_T4= (int*)_T3B;_T5= *_T4;if(_T5!=14)goto _TL1;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T3D=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T3B;_T3C= _T3D->f2;}{struct Cyc_Absyn_Exp*e1=_T3C;_T6= e;_T7= e1;
# 36
*_T6= *_T7;goto _LL9;}_TL1: goto _LL9;_LL9:;}_T8= (intptr_t)1;
# 41
return _T8;}case 3: _T9= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T36;_TA= _T9->f1;if(_TA==0)goto _TL3;_TB= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T36;_TC= _TB->f1;_TD= (struct Cyc_Absyn_Exp*)_TC;_TE= _TD->r;_TF= (int*)_TE;_T10= *_TF;switch(_T10){case 36:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T3B=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T36;_T11= _T3B->f1;{struct Cyc_Absyn_Exp _T3C=*_T11;_T12= _T3C.r;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T3D=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T12;_T39= _T3D->f1;}}}{struct Cyc_Absyn_Stmt*s1=_T39;_T13= s;_T14= s1;
# 44
_T13->r= _T14->r;
_TL6: _T15= (intptr_t)1;if(_T15)goto _TL7;else{goto _TL8;}
_TL7: _T16= s1;{void*_T3B=_T16->r;struct Cyc_Absyn_Stmt*_T3C;struct Cyc_Absyn_Exp*_T3D;_T17= (int*)_T3B;_T18= *_T17;switch(_T18){case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T3E=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T3B;_T3D= _T3E->f1;}{struct Cyc_Absyn_Exp*e=_T3D;_T19= s1;{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T3E=_cycalloc(sizeof(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct));_T3E->tag= 3;
# 48
_T3E->f1= e;_T1A= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T3E;}_T19->r= (void*)_T1A;goto _LLE;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T3E=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T3B;_T3C= _T3E->f2;}{struct Cyc_Absyn_Stmt*s2=_T3C;
# 51
s1= s2;goto _TL6;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T3E=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T3B;_T3C= _T3E->f2;}{struct Cyc_Absyn_Stmt*s2=_T3C;
# 54
s1= s2;goto _TL6;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T3E=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T3B;_T3C= _T3E->f2;}{struct Cyc_Absyn_Stmt*s2=_T3C;
# 57
s1= s2;goto _TL6;}default: _T1B= s1;_T1C= _T1B->loc;_T1D= 
# 60
_tag_fat("pushing return: no expression statement!",sizeof(char),41U);_T1E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos_loc(_T1C,_T1D,_T1E);}_LLE:;}goto _TL8;goto _TL6;_TL8: _T1F= & Cyc_RemoveCasts_remove_visit_f1__fn;_T20= & Cyc_RemoveCasts_remove_visit_f2__fn;_T21= (intptr_t)1;_T22= (long)_T21;_T23= (void*)_T22;_T24= s1;
# 64
Cyc_Absyn_visit_stmt(_T1F,_T20,_T23,_T24);_T25= (intptr_t)0;
return _T25;}case 6:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T3B=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T36;_T26= _T3B->f1;{struct Cyc_Absyn_Exp _T3C=*_T26;_T27= _T3C.r;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T3D=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T27;_T3A= _T3D->f1;_T38= _T3D->f2;_T37= _T3D->f3;}}}{struct Cyc_Absyn_Exp*e1=_T3A;struct Cyc_Absyn_Exp*e2=_T38;struct Cyc_Absyn_Exp*e3=_T37;_T28= s;{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T3B=_cycalloc(sizeof(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct));_T3B->tag= 4;
# 67
_T3B->f1= e1;_T2A= e2;_T2B= (uintptr_t)0U;({__typeof__(Cyc_Absyn_return_stmt(_T2A,_T2B))_T3C=Cyc_Absyn_return_stmt(_T2A,_T2B);_T3B->f2= _T3C;});_T2C= e3;_T2D= (uintptr_t)0U;({__typeof__(Cyc_Absyn_return_stmt(_T2C,_T2D))_T3C=Cyc_Absyn_return_stmt(_T2C,_T2D);_T3B->f3= _T3C;});_T29= (struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T3B;}_T28->r= (void*)_T29;_T2E= & Cyc_RemoveCasts_remove_visit_f1__fn;_T2F= & Cyc_RemoveCasts_remove_visit_f2__fn;_T30= (intptr_t)1;_T31= (long)_T30;_T32= (void*)_T31;_T33= s;
Cyc_Absyn_visit_stmt(_T2E,_T2F,_T32,_T33);_T34= (intptr_t)0;
return _T34;}default: goto _LL7;}goto _TL4;_TL3: goto _LL7;_TL4:;default: _LL7: _T35= (intptr_t)1;
# 71
return _T35;};}}
# 74
static intptr_t Cyc_RemoveCasts_remove_visit_f1(intptr_t ignore,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;void*_T3;const struct _CycFn*_T4;const struct _CycFn*_T5;intptr_t _T6;long _T7;void*_T8;struct Cyc_Absyn_Exp*_T9;int*_TA;int _TB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC;void*_TD;int*_TE;int _TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;struct Cyc_List_List*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Exp*_T13;intptr_t _T14;intptr_t _T15;intptr_t _T16;struct Cyc_Absyn_Stmt*_T17;int*_T18;unsigned _T19;const struct _CycFn*_T1A;const struct _CycFn*_T1B;intptr_t _T1C;long _T1D;void*_T1E;struct Cyc_Absyn_Exp*_T1F;intptr_t _T20;const struct _CycFn*_T21;const struct _CycFn*_T22;intptr_t _T23;long _T24;void*_T25;struct Cyc_Absyn_Stmt*_T26;intptr_t _T27;intptr_t _T28;intptr_t _T29;_T0= e;{
void*_T2A=_T0->r;struct Cyc_Absyn_Stmt*_T2B;struct Cyc_Absyn_Exp*_T2C;void*_T2D;_T1= (int*)_T2A;_T2= *_T1;switch(_T2){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T2E=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T2A;_T3= _T2E->f1;_T2D= (void*)_T3;_T2C= _T2E->f2;}{void*t=_T2D;struct Cyc_Absyn_Exp*e1=_T2C;_T4= & Cyc_RemoveCasts_remove_visit_f1__fn;_T5= & Cyc_RemoveCasts_remove_visit_f2__fn;_T6= ignore;_T7= (long)_T6;_T8= (void*)_T7;_T9= e1;
# 78
Cyc_Absyn_visit_exp(_T4,_T5,_T8,_T9);{
void*_T2E=Cyc_Absyn_compress(t);_TA= (int*)_T2E;_TB= *_TA;if(_TB!=0)goto _TLB;_TC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2E;_TD= _TC->f1;_TE= (int*)_TD;_TF= *_TE;if(_TF!=24)goto _TLD;_T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2E;_T11= _T10->f2;if(_T11!=0)goto _TLF;_T12= e;_T13= e1;
# 81
*_T12= *_T13;_T14= (intptr_t)0;
return _T14;_TLF: goto _LLA;_TLD: goto _LLA;_TLB: _LLA: _T15= (intptr_t)0;
# 84
return _T15;;}}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T2E=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T2A;_T2B= _T2E->f1;}{struct Cyc_Absyn_Stmt*s=_T2B;
# 87
_TL11: _T16= (intptr_t)1;if(_T16)goto _TL12;else{goto _TL13;}
_TL12: _T17= s;{void*_T2E=_T17->r;struct Cyc_Absyn_Stmt*_T2F;struct Cyc_Absyn_Stmt*_T30;struct Cyc_Absyn_Exp*_T31;_T18= (int*)_T2E;_T19= *_T18;switch(_T19){case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T32=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T2E;_T31= _T32->f1;}{struct Cyc_Absyn_Exp*e=_T31;_T1A= & Cyc_RemoveCasts_remove_visit_f1__fn;_T1B= & Cyc_RemoveCasts_remove_visit_f2__fn;_T1C= (intptr_t)1;_T1D= (long)_T1C;_T1E= (void*)_T1D;_T1F= e;
# 90
Cyc_Absyn_visit_exp(_T1A,_T1B,_T1E,_T1F);_T20= (intptr_t)0;
return _T20;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T32=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T2E;_T30= _T32->f1;_T2F= _T32->f2;}{struct Cyc_Absyn_Stmt*s1=_T30;struct Cyc_Absyn_Stmt*s2=_T2F;_T21= & Cyc_RemoveCasts_remove_visit_f1__fn;_T22= & Cyc_RemoveCasts_remove_visit_f2__fn;_T23= (intptr_t)1;_T24= (long)_T23;_T25= (void*)_T24;_T26= s1;
# 93
Cyc_Absyn_visit_stmt(_T21,_T22,_T25,_T26);
s= s2;goto _TL11;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T32=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T2E;_T30= _T32->f2;}{struct Cyc_Absyn_Stmt*s1=_T30;
# 97
s= s1;goto _TL11;}default: _T27= (intptr_t)0;
# 104
return _T27;};}goto _TL11;_TL13: _T28= (intptr_t)0;
# 106
return _T28;}default: _T29= (intptr_t)1;
# 108
return _T29;};}}
# 111
struct Cyc_List_List*Cyc_RemoveCasts_remove_casts(struct Cyc_List_List*tds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;int _T4;const struct _CycFn*_T5;const struct _CycFn*_T6;intptr_t _T7;long _T8;void*_T9;struct Cyc_Absyn_Fndecl*_TA;struct Cyc_Absyn_Stmt*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;{
struct Cyc_List_List*tds2=tds;_TL18: if(tds2!=0)goto _TL16;else{goto _TL17;}
_TL16: _T0= tds2;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{void*_TE=_T2->r;struct Cyc_Absyn_Fndecl*_TF;_T3= (int*)_TE;_T4= *_T3;if(_T4!=1)goto _TL19;{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T10=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_TE;_TF= _T10->f1;}{struct Cyc_Absyn_Fndecl*fd=_TF;_T5= & Cyc_RemoveCasts_remove_visit_f1__fn;_T6= & Cyc_RemoveCasts_remove_visit_f2__fn;_T7= (intptr_t)1;_T8= (long)_T7;_T9= (void*)_T8;_TA= fd;_TB= _TA->body;
# 115
Cyc_Absyn_visit_stmt(_T5,_T6,_T9,_TB);goto _LL0;}_TL19: goto _LL0;_LL0:;}_TC= tds2;
# 112
tds2= _TC->tl;goto _TL18;_TL17:;}_TD= tds;
# 120
return _TD;}
