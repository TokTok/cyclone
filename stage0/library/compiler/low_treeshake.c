#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{long print_const: 1;long q_volatile: 1;long q_restrict: 1;long real_const: 1;unsigned loc;};
# 186
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;long inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;long c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple0*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 660 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;long f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;long is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;long escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;long tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;long expected_mem_kind;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;long extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1049
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
int Cyc_Absyn_hash_qvar(struct _tuple0*);struct _tuple11{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;};
# 1345
struct _tuple11 Cyc_Absyn_aggr_kinded_name(union Cyc_Absyn_AggrInfo);
# 1359
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};
# 82 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos2(struct _fat_ptr);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 59
extern void**Cyc_Hashtable_lookup_opt(struct Cyc_Hashtable_Table*,void*);struct Cyc_Set_Set;
# 50 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*);
# 67
extern void Cyc_Set_imp_insert(struct Cyc_Set_Set*,void*);
# 89
extern void*Cyc_Set_imp_delete(struct Cyc_Set_Set*,void*);
# 98
extern long Cyc_Set_is_empty(struct Cyc_Set_Set*);
# 101
extern long Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 138
extern void*Cyc_Set_choose(struct Cyc_Set_Set*);struct Cyc_LowTreeShake_Env{struct Cyc_Hashtable_Table*aggrdecls;struct Cyc_Set_Set*aggr_worklist;struct Cyc_Set_Set*aggr_keepers;struct Cyc_Set_Set*enum_keepers;struct Cyc_Hashtable_Table*global_keepers;struct Cyc_Hashtable_Table*funs_defined;};
# 51 "cyclone/library/compiler/low_treeshake.cyc"
static void Cyc_LowTreeShake_build_tables_exp(struct Cyc_LowTreeShake_Env*,struct Cyc_Absyn_Exp*);
static void Cyc_LowTreeShake_build_tables_type(struct Cyc_LowTreeShake_Env*env,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;void*_TB;void*_TC;struct _tuple11 _TD;struct Cyc_LowTreeShake_Env*_TE;struct Cyc_Set_Set*_TF;struct _tuple0*_T10;void*_T11;long _T12;struct Cyc_LowTreeShake_Env*_T13;struct Cyc_Set_Set*_T14;struct _tuple0*_T15;void*_T16;void*_T17;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18;struct Cyc_List_List*_T19;void*_T1A;void*_T1B;struct Cyc_LowTreeShake_Env*_T1C;struct Cyc_Set_Set*_T1D;struct _tuple0*_T1E;void*_T1F;void*_T20;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21;struct Cyc_List_List*_T22;void*_T23;void*_T24;void*_T25;void*_T26;void*_T27;unsigned long long _T28;void*_T29;struct Cyc_Absyn_PtrInfo _T2A;void*_T2B;struct Cyc_Absyn_ArrayInfo _T2C;struct Cyc_Absyn_ArrayInfo _T2D;struct Cyc_Absyn_Exp*_T2E;unsigned long long _T2F;void*_T30;struct Cyc_LowTreeShake_Env*_T31;struct Cyc_Absyn_FnInfo _T32;void*_T33;struct Cyc_Absyn_FnInfo _T34;struct Cyc_LowTreeShake_Env*_T35;struct Cyc_List_List*_T36;void*_T37;struct _tuple8*_T38;struct _tuple8 _T39;void*_T3A;struct Cyc_List_List*_T3B;void*_T3C;struct Cyc_Warn_String_Warn_Warg_struct _T3D;struct Cyc_Warn_Typ_Warn_Warg_struct _T3E;struct _fat_ptr _T3F;struct Cyc_Absyn_FnInfo _T40;struct Cyc_Absyn_Exp*_T41;void*_T42;union Cyc_Absyn_AggrInfo _T43;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 24: _T8= t;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f2;if(_TA!=0)goto _TL2;_TB= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_TC= _T44->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T45=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TC;_T43= _T45->f1;}}{union Cyc_Absyn_AggrInfo ai=_T43;_TD= 
# 55
Cyc_Absyn_aggr_kinded_name(ai);{struct _tuple0*n=_TD.f1;_TE= env;_TF= _TE->aggr_keepers;_T10= n;_T11= (void*)_T10;_T12= 
Cyc_Set_member(_TF,_T11);if(_T12)goto _TL4;else{goto _TL6;}
_TL6: _T13= env;_T14= _T13->aggr_worklist;_T15= n;_T16= (void*)_T15;Cyc_Set_imp_insert(_T14,_T16);goto _TL5;_TL4: _TL5: goto _LL0;}}_TL2: goto _LL15;case 19: _T17= t;_T18= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T19= _T18->f2;if(_T19!=0)goto _TL7;_T1A= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A;_T1B= _T44->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T45=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T1B;_T42= _T45->f1;}}{struct _tuple0*n=_T42;_T1C= env;_T1D= _T1C->enum_keepers;_T1E= n;_T1F= (void*)_T1E;
# 60
Cyc_Set_imp_insert(_T1D,_T1F);goto _LL0;}_TL7: goto _LL15;case 3: goto _LL8;default: _T20= t;_T21= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T22= _T21->f2;if(_T22!=0)goto _TL9;_LL8: goto _LL0;_TL9: goto _LL15;};case 1: _T23= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T44=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T23;_T24= _T44->f2;_T42= (void*)_T24;}{void*topt=_T42;_T42= topt;goto _LLC;}case 8: _T25= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T25;_T26= _T44->f4;_T42= (void*)_T26;}_LLC: {void*topt=_T42;_T27= topt;_T28= (unsigned long long)_T27;
# 69
if(!_T28)goto _TLB;_T42= topt;goto _LLE;_TLB: goto _LL0;}case 4: _T29= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T29;_T2A= _T44->f1;_T42= _T2A.elt_type;}_LLE: {void*t1=_T42;
# 73
Cyc_LowTreeShake_build_tables_type(env,t1);goto _LL0;}case 5: _T2B= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T2B;_T2C= _T44->f1;_T42= _T2C.elt_type;_T2D= _T44->f1;_T41= _T2D.num_elts;}{void*t1=_T42;struct Cyc_Absyn_Exp*eo=_T41;_T2E= eo;_T2F= (unsigned long long)_T2E;
# 77
if(!_T2F)goto _TLD;
Cyc_LowTreeShake_build_tables_exp(env,eo);goto _TLE;_TLD: _TLE:
 Cyc_LowTreeShake_build_tables_type(env,t1);goto _LL0;}case 6: _T30= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T30;_T40= _T44->f1;}{struct Cyc_Absyn_FnInfo i=_T40;_T31= env;_T32= i;_T33= _T32.ret_type;
# 83
Cyc_LowTreeShake_build_tables_type(_T31,_T33);_T34= i;{
struct Cyc_List_List*args=_T34.args;_TL12: if(args!=0)goto _TL10;else{goto _TL11;}
_TL10: _T35= env;_T36= args;_T37= _T36->hd;_T38= (struct _tuple8*)_T37;_T39= *_T38;_T3A= _T39.f2;Cyc_LowTreeShake_build_tables_type(_T35,_T3A);_T3B= args;
# 84
args= _T3B->tl;goto _TL12;_TL11:;}goto _LL0;}case 11: _T3C= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T3C;_T41= _T44->f1;}{struct Cyc_Absyn_Exp*e=_T41;
# 89
Cyc_LowTreeShake_build_tables_exp(env,e);goto _LL0;}default: _LL15:{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;
# 93
({__typeof__(_tag_fat("LowTreeshake: unexpected type ",sizeof(char),31U))_T45=_tag_fat("LowTreeshake: unexpected type ",sizeof(char),31U);_T44.f1= _T45;});_T3D= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T3D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T45;_T45.tag= 2;_T45.f1= t;_T3E= _T45;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T45=_T3E;void*_T46[2];_T46[0]= & _T44;_T46[1]= & _T45;_T3F= _tag_fat(_T46,sizeof(void*),2);Cyc_Warn_impos2(_T3F);}}}_LL0:;}
# 97
static long Cyc_LowTreeShake_build_tables_visit_f1(struct Cyc_LowTreeShake_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;struct Cyc_Absyn_Vardecl*_T8;void*_T9;struct Cyc_Absyn_Fndecl*_TA;void*_TB;struct Cyc_LowTreeShake_Env*_TC;struct Cyc_Hashtable_Table*_TD;struct _tuple0*_TE;void*_TF;void**_T10;long*_T11;unsigned long long _T12;struct Cyc_LowTreeShake_Env*_T13;struct Cyc_Hashtable_Table*_T14;struct _tuple0*_T15;void*_T16;void**_T17;long*_T18;unsigned long long _T19;struct Cyc_LowTreeShake_Env*_T1A;struct Cyc_Hashtable_Table*_T1B;struct _tuple0*_T1C;void*_T1D;long _T1E;void*_T1F;struct Cyc_LowTreeShake_Env*_T20;struct Cyc_Set_Set*_T21;struct Cyc_Absyn_Enumdecl*_T22;struct _tuple0*_T23;void*_T24;void*_T25;void*_T26;void*_T27;_T0= e;{
void*_T28=_T0->r;void*_T29;_T1= (int*)_T28;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T28;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T28;_T7= _T2A->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T2B=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T7;_T29= _T2B->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T29;_T8= vd;_T29= _T8->name;goto _LL4;}case 2:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T28;_T9= _T2A->f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T2B=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T9;_TA= _T2B->f1;{struct Cyc_Absyn_Fndecl _T2C=*_TA;_T29= _T2C.name;}}}_LL4: {struct _tuple0*qv=_T29;_T29= qv;goto _LL6;}case 0:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T28;_TB= _T2A->f1;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T2B=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_TB;_T29= _T2B->f1;}}_LL6: {struct _tuple0*qv=_T29;_TC= env;_TD= _TC->funs_defined;_TE= qv;_TF= (void*)_TE;_T10= Cyc_Hashtable_lookup_opt(_TD,_TF);_T11= (long*)_T10;_T12= (unsigned long long)_T11;
# 104
if(_T12)goto _TL15;else{goto _TL17;}_TL17: _T13= env;_T14= _T13->global_keepers;_T15= qv;_T16= (void*)_T15;_T17= Cyc_Hashtable_lookup_opt(_T14,_T16);_T18= (long*)_T17;_T19= (unsigned long long)_T18;if(_T19)goto _TL15;else{goto _TL18;}
# 106
_TL18: _T1A= env;_T1B= _T1A->global_keepers;_T1C= qv;_T1D= (void*)_T1C;_T1E= (long)1;_T1F= (void*)_T1E;Cyc_Hashtable_insert(_T1B,_T1D,_T1F);goto _TL16;_TL15: _TL16:
 return 0;}default: goto _LLF;};case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T28;_T29= _T2A->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T29;_T20= env;_T21= _T20->enum_keepers;_T22= ed;_T23= _T22->name;_T24= (void*)_T23;
# 109
Cyc_Set_imp_insert(_T21,_T24);
return 0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T28;_T25= _T2A->f1;_T29= (void*)_T25;}{void*t=_T29;_T29= t;goto _LLC;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T28;_T26= _T2A->f1;_T29= (void*)_T26;}_LLC: {void*t=_T29;_T29= t;goto _LLE;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T2A=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T28;_T27= _T2A->f1;_T29= (void*)_T27;}_LLE: {void*t=_T29;
# 116
Cyc_LowTreeShake_build_tables_type(env,t);
return 1;}default: _LLF:
# 119
 return 1;};}}
# 123
static long Cyc_LowTreeShake_build_tables_visit_f2(struct Cyc_LowTreeShake_Env*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;struct Cyc_LowTreeShake_Env*_T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;struct Cyc_LowTreeShake_Env*_T9;struct Cyc_Absyn_Fndecl*_TA;struct Cyc_Absyn_FnInfo _TB;void*_TC;struct Cyc_Absyn_Fndecl*_TD;struct Cyc_Absyn_FnInfo _TE;struct Cyc_LowTreeShake_Env*_TF;struct Cyc_List_List*_T10;void*_T11;struct _tuple8*_T12;struct _tuple8 _T13;void*_T14;struct Cyc_List_List*_T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct _fat_ptr _T17;_T0= s;{
void*_T18=_T0->r;struct Cyc_Absyn_Stmt*_T19;struct Cyc_Absyn_Decl*_T1A;_T1= (int*)_T18;_T2= *_T1;if(_T2!=12)goto _TL19;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T18;_T1A= _T1B->f1;_T19= _T1B->f2;}{struct Cyc_Absyn_Decl*d=_T1A;struct Cyc_Absyn_Stmt*s1=_T19;_T3= d;{
# 126
void*_T1B=_T3->r;struct Cyc_Absyn_Fndecl*_T1C;struct Cyc_Absyn_Vardecl*_T1D;_T4= (int*)_T1B;_T5= *_T4;switch(_T5){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T1E=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T1B;_T1D= _T1E->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1D;_T6= env;_T7= vd;_T8= _T7->type;
# 128
Cyc_LowTreeShake_build_tables_type(_T6,_T8);
return 1;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T1E=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T1B;_T1C= _T1E->f1;}{struct Cyc_Absyn_Fndecl*fd=_T1C;_T9= env;_TA= fd;_TB= _TA->i;_TC= _TB.ret_type;
# 131
Cyc_LowTreeShake_build_tables_type(_T9,_TC);_TD= fd;_TE= _TD->i;{
struct Cyc_List_List*args=_TE.args;_TL1F: if(args!=0)goto _TL1D;else{goto _TL1E;}
_TL1D: _TF= env;_T10= args;_T11= _T10->hd;_T12= (struct _tuple8*)_T11;_T13= *_T12;_T14= _T13.f2;Cyc_LowTreeShake_build_tables_type(_TF,_T14);_T15= args;
# 132
args= _T15->tl;goto _TL1F;_TL1E:;}
# 134
return 1;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;
# 136
({__typeof__(_tag_fat("LowTreeShake: local decl not a var or function",sizeof(char),47U))_T1F=_tag_fat("LowTreeShake: local decl not a var or function",sizeof(char),47U);_T1E.f1= _T1F;});_T16= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_T16;void*_T1F[1];_T1F[0]= & _T1E;_T17= _tag_fat(_T1F,sizeof(void*),1);Cyc_Warn_impos2(_T17);}};}}goto _TL1A;_TL19:
# 139
 return 1;_TL1A:;}}static long Cyc_LowTreeShake_build_tables_visit_f1(struct Cyc_LowTreeShake_Env*,struct Cyc_Absyn_Exp*);static void*Cyc_LowTreeShake_build_tables_visit_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_LowTreeShake_build_tables_visit_f1((struct Cyc_LowTreeShake_Env*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_LowTreeShake_build_tables_visit_f1__fn={(void(*)(void))Cyc_LowTreeShake_build_tables_visit_f1__entry,(void(*)(void))Cyc_LowTreeShake_build_tables_visit_f1};static long Cyc_LowTreeShake_build_tables_visit_f2(struct Cyc_LowTreeShake_Env*,struct Cyc_Absyn_Stmt*);static void*Cyc_LowTreeShake_build_tables_visit_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_LowTreeShake_build_tables_visit_f2((struct Cyc_LowTreeShake_Env*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_LowTreeShake_build_tables_visit_f2__fn={(void(*)(void))Cyc_LowTreeShake_build_tables_visit_f2__entry,(void(*)(void))Cyc_LowTreeShake_build_tables_visit_f2};
# 143
static void Cyc_LowTreeShake_build_tables_exp(struct Cyc_LowTreeShake_Env*env,struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_LowTreeShake_Env*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_T0= & Cyc_LowTreeShake_build_tables_visit_f1__fn;_T1= & Cyc_LowTreeShake_build_tables_visit_f2__fn;_T2= env;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);}
# 147
static void Cyc_LowTreeShake_add_to_table(struct Cyc_Hashtable_Table*tab,struct _tuple0*qv,void*d){struct Cyc_Hashtable_Table*_T0;struct _tuple0*_T1;void*_T2;void**_T3;struct Cyc_List_List*_T4;struct Cyc_List_List**_T5;unsigned long long _T6;struct Cyc_List_List*_T7;struct Cyc_List_List**_T8;struct Cyc_List_List*_T9;struct Cyc_Hashtable_Table*_TA;struct _tuple0*_TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;_T0= tab;_T1= qv;_T2= (void*)_T1;_T3= Cyc_Hashtable_lookup_opt(_T0,_T2);{
struct Cyc_List_List**lst_opt=(struct Cyc_List_List**)_T3;
struct Cyc_List_List*lst;lst= _cycalloc(sizeof(struct Cyc_List_List));_T4= lst;_T4->hd= d;_T5= lst_opt;_T6= (unsigned long long)_T5;if(!_T6)goto _TL20;_T7= lst;_T8= lst_opt;_T7->tl= *_T8;goto _TL21;_TL20: _T9= lst;_T9->tl= 0;_TL21: _TA= tab;_TB= qv;_TC= (void*)_TB;_TD= lst;_TE= (void*)_TD;
# 151
Cyc_Hashtable_insert(_TA,_TC,_TE);}}
# 154
static void Cyc_LowTreeShake_build_tables(struct Cyc_LowTreeShake_Env*env,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_LowTreeShake_Env*_T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;struct Cyc_Absyn_Vardecl*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_LowTreeShake_Env*_TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_LowTreeShake_Env*_TD;struct Cyc_Hashtable_Table*_TE;struct Cyc_Absyn_Fndecl*_TF;struct _tuple0*_T10;void*_T11;long _T12;void*_T13;struct Cyc_LowTreeShake_Env*_T14;struct Cyc_Absyn_Fndecl*_T15;struct Cyc_Absyn_FnInfo _T16;void*_T17;struct Cyc_Absyn_Fndecl*_T18;struct Cyc_Absyn_FnInfo _T19;struct Cyc_LowTreeShake_Env*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct _tuple8*_T1D;struct _tuple8 _T1E;void*_T1F;struct Cyc_List_List*_T20;const struct _CycFn*_T21;const struct _CycFn*_T22;struct Cyc_LowTreeShake_Env*_T23;void*_T24;struct Cyc_Absyn_Fndecl*_T25;struct Cyc_Absyn_Stmt*_T26;struct Cyc_LowTreeShake_Env*_T27;struct Cyc_Hashtable_Table*_T28;struct Cyc_Absyn_Aggrdecl*_T29;struct _tuple0*_T2A;struct Cyc_Absyn_Aggrdecl*_T2B;void*_T2C;struct Cyc_Absyn_Enumdecl*_T2D;struct Cyc_Core_Opt*_T2E;struct Cyc_Absyn_Enumdecl*_T2F;struct Cyc_Core_Opt*_T30;void*_T31;struct Cyc_List_List*_T32;void*_T33;struct Cyc_Absyn_Enumfield*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_LowTreeShake_Env*_T36;struct Cyc_List_List*_T37;void*_T38;struct Cyc_Absyn_Enumfield*_T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_List_List*_T3B;struct Cyc_LowTreeShake_Env*_T3C;struct Cyc_Absyn_Typedefdecl*_T3D;void*_T3E;void*_T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct _fat_ptr _T41;struct Cyc_List_List*_T42;
_TL25: if(tds!=0)goto _TL23;else{goto _TL24;}
_TL23: _T0= tds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{void*_T43=_T2->r;struct Cyc_Absyn_Typedefdecl*_T44;struct Cyc_Absyn_Enumdecl*_T45;struct Cyc_Absyn_Aggrdecl*_T46;struct Cyc_Absyn_Fndecl*_T47;struct Cyc_Absyn_Vardecl*_T48;_T3= (int*)_T43;_T4= *_T3;switch(_T4){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T49=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T43;_T48= _T49->f1;}{struct Cyc_Absyn_Vardecl*vd=_T48;_T5= env;_T6= vd;_T7= _T6->type;
# 158
Cyc_LowTreeShake_build_tables_type(_T5,_T7);_T8= vd;_T9= _T8->initializer;
if(_T9==0)goto _TL27;_TA= env;_TB= vd;_TC= _TB->initializer;
Cyc_LowTreeShake_build_tables_exp(_TA,_TC);goto _TL28;_TL27: _TL28: goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T49=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T43;_T47= _T49->f1;}{struct Cyc_Absyn_Fndecl*fd=_T47;_TD= env;_TE= _TD->funs_defined;_TF= fd;_T10= _TF->name;_T11= (void*)_T10;_T12= (long)1;_T13= (void*)_T12;
# 163
Cyc_Hashtable_insert(_TE,_T11,_T13);_T14= env;_T15= fd;_T16= _T15->i;_T17= _T16.ret_type;
Cyc_LowTreeShake_build_tables_type(_T14,_T17);_T18= fd;_T19= _T18->i;{
struct Cyc_List_List*args=_T19.args;_TL2C: if(args!=0)goto _TL2A;else{goto _TL2B;}
_TL2A: _T1A= env;_T1B= args;_T1C= _T1B->hd;_T1D= (struct _tuple8*)_T1C;_T1E= *_T1D;_T1F= _T1E.f2;Cyc_LowTreeShake_build_tables_type(_T1A,_T1F);_T20= args;
# 165
args= _T20->tl;goto _TL2C;_TL2B:;}_T21= & Cyc_LowTreeShake_build_tables_visit_f1__fn;_T22= & Cyc_LowTreeShake_build_tables_visit_f2__fn;_T23= env;_T24= (void*)_T23;_T25= fd;_T26= _T25->body;
# 167
Cyc_Absyn_visit_stmt(_T21,_T22,_T24,_T26);goto _LL0;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T49=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T43;_T46= _T49->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T46;_T27= env;_T28= _T27->aggrdecls;_T29= ad;_T2A= _T29->name;_T2B= ad;_T2C= (void*)_T2B;
# 170
Cyc_LowTreeShake_add_to_table(_T28,_T2A,_T2C);goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T49=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T43;_T45= _T49->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T45;_T2D= ed;_T2E= _T2D->fields;
# 174
if(_T2E==0)goto _TL2D;_T2F= ed;_T30= _T2F->fields;_T31= _T30->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T31;_TL32: if(fs!=0)goto _TL30;else{goto _TL31;}
_TL30: _T32= fs;_T33= _T32->hd;_T34= (struct Cyc_Absyn_Enumfield*)_T33;_T35= _T34->tag;if(_T35==0)goto _TL33;_T36= env;_T37= fs;_T38= _T37->hd;_T39= (struct Cyc_Absyn_Enumfield*)_T38;_T3A= _T39->tag;
Cyc_LowTreeShake_build_tables_exp(_T36,_T3A);goto _TL34;_TL33: _TL34: _T3B= fs;
# 175
fs= _T3B->tl;goto _TL32;_TL31:;}goto _TL2E;_TL2D: _TL2E: goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T49=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T43;_T44= _T49->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T44;_T3C= env;_T3D= td;_T3E= _T3D->defn;_T3F= 
# 180
_check_null(_T3E);Cyc_LowTreeShake_build_tables_type(_T3C,_T3F);goto _LL0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T49;_T49.tag= 0;
# 183
({__typeof__(_tag_fat("LowTreeShake: top-level Cyclone decl",sizeof(char),37U))_T4A=_tag_fat("LowTreeShake: top-level Cyclone decl",sizeof(char),37U);_T49.f1= _T4A;});_T40= _T49;}{struct Cyc_Warn_String_Warn_Warg_struct _T49=_T40;void*_T4A[1];_T4A[0]= & _T49;_T41= _tag_fat(_T4A,sizeof(void*),1);Cyc_Warn_impos2(_T41);}}_LL0:;}_T42= tds;
# 155
tds= _T42->tl;goto _TL25;_TL24:;}
# 187
static void Cyc_LowTreeShake_process_worklist(struct Cyc_LowTreeShake_Env*env){struct Cyc_LowTreeShake_Env*_T0;struct Cyc_Set_Set*_T1;long _T2;struct Cyc_LowTreeShake_Env*_T3;struct Cyc_Set_Set*_T4;void*_T5;struct Cyc_LowTreeShake_Env*_T6;struct Cyc_Set_Set*_T7;struct _tuple0*_T8;void*_T9;struct Cyc_LowTreeShake_Env*_TA;struct Cyc_Set_Set*_TB;struct _tuple0*_TC;void*_TD;struct Cyc_LowTreeShake_Env*_TE;struct Cyc_Hashtable_Table*_TF;struct _tuple0*_T10;void*_T11;void**_T12;struct Cyc_List_List**_T13;unsigned long long _T14;struct Cyc_List_List**_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_AggrdeclImpl*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_Absyn_Aggrdecl*_T1C;struct Cyc_Absyn_AggrdeclImpl*_T1D;struct Cyc_LowTreeShake_Env*_T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_Absyn_Aggrfield*_T21;void*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;
# 189
_TL35: _T0= env;_T1= _T0->aggr_worklist;_T2= Cyc_Set_is_empty(_T1);if(_T2)goto _TL37;else{goto _TL36;}
_TL36: _T3= env;_T4= _T3->aggr_worklist;_T5= Cyc_Set_choose(_T4);{struct _tuple0*n=(struct _tuple0*)_T5;_T6= env;_T7= _T6->aggr_worklist;_T8= n;_T9= (void*)_T8;Cyc_Set_imp_delete(_T7,_T9);_TA= env;_TB= _TA->aggr_keepers;_TC= n;_TD= (void*)_TC;
# 192
Cyc_Set_imp_insert(_TB,_TD);_TE= env;_TF= _TE->aggrdecls;_T10= n;_T11= (void*)_T10;_T12= Cyc_Hashtable_lookup_opt(_TF,_T11);{
# 194
struct Cyc_List_List**ads_opt=(struct Cyc_List_List**)_T12;_T13= ads_opt;_T14= (unsigned long long)_T13;
if(_T14)goto _TL38;else{goto _TL3A;}
_TL3A: goto _TL35;_TL38: _T15= ads_opt;{
struct Cyc_List_List*ads=*_T15;_TL3E: if(ads!=0)goto _TL3C;else{goto _TL3D;}
_TL3C: _T16= ads;_T17= _T16->hd;_T18= (struct Cyc_Absyn_Aggrdecl*)_T17;_T19= _T18->impl;if(_T19==0)goto _TL3F;_T1A= ads;_T1B= _T1A->hd;_T1C= (struct Cyc_Absyn_Aggrdecl*)_T1B;_T1D= _T1C->impl;{
struct Cyc_List_List*fs=_T1D->fields;_TL44: if(fs!=0)goto _TL42;else{goto _TL43;}
_TL42: _T1E= env;_T1F= fs;_T20= _T1F->hd;_T21= (struct Cyc_Absyn_Aggrfield*)_T20;_T22= _T21->type;Cyc_LowTreeShake_build_tables_type(_T1E,_T22);_T23= fs;
# 199
fs= _T23->tl;goto _TL44;_TL43:;}goto _TL40;_TL3F: _TL40: _T24= ads;
# 197
ads= _T24->tl;goto _TL3E;_TL3D:;}}}goto _TL35;_TL37:;}
# 204
static struct Cyc_List_List*Cyc_LowTreeShake_trim_decls(struct Cyc_LowTreeShake_Env*env,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;int _T5;struct Cyc_Absyn_Vardecl*_T6;enum Cyc_Absyn_Scope _T7;int _T8;struct Cyc_Absyn_Vardecl*_T9;long _TA;struct Cyc_LowTreeShake_Env*_TB;struct Cyc_Hashtable_Table*_TC;struct Cyc_Absyn_Vardecl*_TD;struct _tuple0*_TE;void*_TF;void**_T10;long*_T11;struct Cyc_LowTreeShake_Env*_T12;struct Cyc_Set_Set*_T13;struct Cyc_Absyn_Aggrdecl*_T14;struct _tuple0*_T15;void*_T16;struct Cyc_LowTreeShake_Env*_T17;struct Cyc_Set_Set*_T18;struct Cyc_Absyn_Enumdecl*_T19;struct _tuple0*_T1A;void*_T1B;long _T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;
struct Cyc_List_List*ans=0;
# 207
_TL48: if(tds!=0)goto _TL46;else{goto _TL47;}
_TL46:{long keep;_T0= tds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{
void*_T22=_T2->r;struct Cyc_Absyn_Enumdecl*_T23;struct Cyc_Absyn_Aggrdecl*_T24;struct Cyc_Absyn_Vardecl*_T25;_T3= (int*)_T22;_T4= *_T3;switch(_T4){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T26=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T22;_T25= _T26->f1;}{struct Cyc_Absyn_Vardecl*vd=_T25;_T6= vd;_T7= _T6->sc;_T8= (int)_T7;
# 211
if(_T8==3)goto _TL4A;_T9= vd;_TA= _T9->is_proto;if(_TA==1)goto _TL4A;_T5= 1;goto _TL4B;_TL4A: _TB= env;_TC= _TB->global_keepers;_TD= vd;_TE= _TD->name;_TF= (void*)_TE;_T10= Cyc_Hashtable_lookup_opt(_TC,_TF);_T11= (long*)_T10;_T5= (unsigned long long)_T11;_TL4B: keep= _T5;goto _LL0;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T26=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T22;_T24= _T26->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T24;_T12= env;_T13= _T12->aggr_keepers;_T14= ad;_T15= _T14->name;_T16= (void*)_T15;
# 215
keep= Cyc_Set_member(_T13,_T16);goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T26=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T22;_T23= _T26->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T23;_T17= env;_T18= _T17->enum_keepers;_T19= ed;_T1A= _T19->name;_T1B= (void*)_T1A;
# 218
keep= Cyc_Set_member(_T18,_T1B);goto _LL0;}default:
# 221
 keep= 1;goto _LL0;}_LL0:;}_T1C= keep;
# 224
if(!_T1C)goto _TL4C;{struct Cyc_List_List*_T22=_cycalloc(sizeof(struct Cyc_List_List));_T1E= tds;_T1F= _T1E->hd;
_T22->hd= (struct Cyc_Absyn_Decl*)_T1F;_T22->tl= ans;_T1D= (struct Cyc_List_List*)_T22;}ans= _T1D;goto _TL4D;_TL4C: _TL4D:;}_T20= tds;
# 207
tds= _T20->tl;goto _TL48;_TL47: _T21= 
# 227
Cyc_List_imp_rev(ans);return _T21;}extern int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Absyn_qvar_cmp((struct _tuple0*)a0,(struct _tuple0*)a1));}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};extern int Cyc_Absyn_hash_qvar(struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_hash_qvar__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Absyn_hash_qvar((struct _tuple0*)a0));}const struct _CycFn Cyc_Absyn_hash_qvar__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_hash_qvar__entry,(void(*)(void))Cyc_Absyn_hash_qvar};
# 230
struct Cyc_List_List*Cyc_LowTreeShake_shake(struct Cyc_List_List*tds){struct Cyc_LowTreeShake_Env _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;const struct _CycFn*_T4;const struct _CycFn*_T5;const struct _CycFn*_T6;const struct _CycFn*_T7;const struct _CycFn*_T8;const struct _CycFn*_T9;struct Cyc_LowTreeShake_Env*_TA;struct Cyc_LowTreeShake_Env*_TB;struct Cyc_List_List*_TC;struct Cyc_LowTreeShake_Env*_TD;struct Cyc_LowTreeShake_Env*_TE;struct Cyc_LowTreeShake_Env*_TF;struct Cyc_LowTreeShake_Env*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;{struct Cyc_LowTreeShake_Env _T13;_T1= & Cyc_Absyn_qvar_cmp__fn;_T2= & Cyc_Absyn_hash_qvar__fn;
({__typeof__(Cyc_Hashtable_create(37,_T1,_T2))_T14=Cyc_Hashtable_create(37,_T1,_T2);_T13.aggrdecls= _T14;});_T3= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Set_empty(_T3))_T14=Cyc_Set_empty(_T3);_T13.aggr_worklist= _T14;});_T4= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Set_empty(_T4))_T14=Cyc_Set_empty(_T4);_T13.aggr_keepers= _T14;});_T5= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Set_empty(_T5))_T14=Cyc_Set_empty(_T5);_T13.enum_keepers= _T14;});_T6= & Cyc_Absyn_qvar_cmp__fn;_T7= & Cyc_Absyn_hash_qvar__fn;
({__typeof__(Cyc_Hashtable_create(37,_T6,_T7))_T14=Cyc_Hashtable_create(37,_T6,_T7);_T13.global_keepers= _T14;});_T8= & Cyc_Absyn_qvar_cmp__fn;_T9= & Cyc_Absyn_hash_qvar__fn;
({__typeof__(Cyc_Hashtable_create(37,_T8,_T9))_T14=Cyc_Hashtable_create(37,_T8,_T9);_T13.funs_defined= _T14;});_T0= _T13;}{
# 231
struct Cyc_LowTreeShake_Env env=_T0;_TA= & env;_TB= (struct Cyc_LowTreeShake_Env*)_TA;_TC= tds;
# 238
Cyc_LowTreeShake_build_tables(_TB,_TC);_TD= & env;_TE= (struct Cyc_LowTreeShake_Env*)_TD;
Cyc_LowTreeShake_process_worklist(_TE);_TF= & env;_T10= (struct Cyc_LowTreeShake_Env*)_TF;_T11= tds;_T12= 
Cyc_LowTreeShake_trim_decls(_T10,_T11);return _T12;}}
