#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple0*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 662 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1051
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
int Cyc_Absyn_hash_qvar(struct _tuple0*);struct _tuple11{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;};
# 1348
struct _tuple11 Cyc_Absyn_aggr_kinded_name(union Cyc_Absyn_AggrInfo);
# 1362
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
extern intptr_t Cyc_Set_is_empty(struct Cyc_Set_Set*);
# 101
extern intptr_t Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 138
extern void*Cyc_Set_choose(struct Cyc_Set_Set*);struct Cyc_LowTreeShake_Env{struct Cyc_Hashtable_Table*aggrdecls;struct Cyc_Set_Set*aggr_worklist;struct Cyc_Set_Set*aggr_keepers;struct Cyc_Set_Set*enum_keepers;struct Cyc_Hashtable_Table*global_keepers;struct Cyc_Hashtable_Table*funs_defined;};
# 51 "cyclone/library/compiler/low_treeshake.cyc"
static void Cyc_LowTreeShake_build_tables_exp(struct Cyc_LowTreeShake_Env*,struct Cyc_Absyn_Exp*);
static void Cyc_LowTreeShake_build_tables_type(struct Cyc_LowTreeShake_Env*env,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;void*_TB;void*_TC;struct _tuple11 _TD;struct Cyc_LowTreeShake_Env*_TE;struct Cyc_Set_Set*_TF;struct _tuple0*_T10;void*_T11;intptr_t _T12;struct Cyc_LowTreeShake_Env*_T13;struct Cyc_Set_Set*_T14;struct _tuple0*_T15;void*_T16;void*_T17;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18;struct Cyc_List_List*_T19;void*_T1A;void*_T1B;struct Cyc_LowTreeShake_Env*_T1C;struct Cyc_Set_Set*_T1D;struct _tuple0*_T1E;void*_T1F;void*_T20;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21;struct Cyc_List_List*_T22;void*_T23;void*_T24;void*_T25;void*_T26;void*_T27;uintptr_t _T28;void*_T29;struct Cyc_Absyn_PtrInfo _T2A;void*_T2B;struct Cyc_Absyn_ArrayInfo _T2C;struct Cyc_Absyn_ArrayInfo _T2D;struct Cyc_Absyn_Exp*_T2E;uintptr_t _T2F;void*_T30;struct Cyc_LowTreeShake_Env*_T31;struct Cyc_Absyn_FnInfo _T32;void*_T33;struct Cyc_Absyn_FnInfo _T34;struct Cyc_LowTreeShake_Env*_T35;struct Cyc_List_List*_T36;void*_T37;struct _tuple8*_T38;struct _tuple8 _T39;void*_T3A;struct Cyc_List_List*_T3B;void*_T3C;struct Cyc_Warn_String_Warn_Warg_struct _T3D;struct Cyc_Warn_Typ_Warn_Warg_struct _T3E;struct _fat_ptr _T3F;struct Cyc_Absyn_FnInfo _T40;struct Cyc_Absyn_Exp*_T41;void*_T42;union Cyc_Absyn_AggrInfo _T43;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 24: _T8= t;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f2;if(_TA!=0)goto _TL2;_TB= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_TC= _T44->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T45=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TC;_T43= _T45->f1;}}{union Cyc_Absyn_AggrInfo ai=_T43;_TD= 
# 55
Cyc_Absyn_aggr_kinded_name(ai);{struct _tuple0*n=_TD.f1;_TE= env;_TF= _TE->aggr_keepers;_T10= n;_T11= (void*)_T10;_T12= 
Cyc_Set_member(_TF,_T11);if(_T12)goto _TL4;else{goto _TL6;}
_TL6: _T13= env;_T14= _T13->aggr_worklist;_T15= n;_T16= (void*)_T15;Cyc_Set_imp_insert(_T14,_T16);goto _TL5;_TL4: _TL5: goto _LL0;}}_TL2: goto _LL15;case 19: _T17= t;_T18= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T19= _T18->f2;if(_T19!=0)goto _TL7;_T1A= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A;_T1B= _T44->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T45=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T1B;_T42= _T45->f1;}}{struct _tuple0*n=_T42;_T1C= env;_T1D= _T1C->enum_keepers;_T1E= n;_T1F= (void*)_T1E;
# 60
Cyc_Set_imp_insert(_T1D,_T1F);goto _LL0;}_TL7: goto _LL15;case 3: goto _LL8;default: _T20= t;_T21= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T22= _T21->f2;if(_T22!=0)goto _TL9;_LL8: goto _LL0;_TL9: goto _LL15;};case 1: _T23= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T44=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T23;_T24= _T44->f2;_T42= (void*)_T24;}{void*topt=_T42;_T42= topt;goto _LLC;}case 8: _T25= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T25;_T26= _T44->f4;_T42= (void*)_T26;}_LLC: {void*topt=_T42;_T27= topt;_T28= (uintptr_t)_T27;
# 69
if(!_T28)goto _TLB;_T42= topt;goto _LLE;_TLB: goto _LL0;}case 4: _T29= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T29;_T2A= _T44->f1;_T42= _T2A.elt_type;}_LLE: {void*t1=_T42;
# 73
Cyc_LowTreeShake_build_tables_type(env,t1);goto _LL0;}case 5: _T2B= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T2B;_T2C= _T44->f1;_T42= _T2C.elt_type;_T2D= _T44->f1;_T41= _T2D.num_elts;}{void*t1=_T42;struct Cyc_Absyn_Exp*eo=_T41;_T2E= eo;_T2F= (uintptr_t)_T2E;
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
static intptr_t Cyc_LowTreeShake_build_tables_visit_f1(struct Cyc_LowTreeShake_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;struct Cyc_Absyn_Vardecl*_T8;void*_T9;struct Cyc_Absyn_Fndecl*_TA;void*_TB;struct Cyc_LowTreeShake_Env*_TC;struct Cyc_Hashtable_Table*_TD;struct _tuple0*_TE;void*_TF;void**_T10;intptr_t*_T11;uintptr_t _T12;struct Cyc_LowTreeShake_Env*_T13;struct Cyc_Hashtable_Table*_T14;struct _tuple0*_T15;void*_T16;void**_T17;intptr_t*_T18;uintptr_t _T19;struct Cyc_LowTreeShake_Env*_T1A;struct Cyc_Hashtable_Table*_T1B;struct _tuple0*_T1C;void*_T1D;intptr_t _T1E;long _T1F;void*_T20;intptr_t _T21;struct Cyc_LowTreeShake_Env*_T22;struct Cyc_Set_Set*_T23;struct Cyc_Absyn_Enumdecl*_T24;struct _tuple0*_T25;void*_T26;intptr_t _T27;void*_T28;void*_T29;void*_T2A;intptr_t _T2B;intptr_t _T2C;_T0= e;{
void*_T2D=_T0->r;void*_T2E;_T1= (int*)_T2D;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T2D;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2F=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T2D;_T7= _T2F->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T30=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T7;_T2E= _T30->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T2E;_T8= vd;_T2E= _T8->name;goto _LL4;}case 2:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2F=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T2D;_T9= _T2F->f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T30=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T9;_TA= _T30->f1;{struct Cyc_Absyn_Fndecl _T31=*_TA;_T2E= _T31.name;}}}_LL4: {struct _tuple0*qv=_T2E;_T2E= qv;goto _LL6;}case 0:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2F=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T2D;_TB= _T2F->f1;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T30=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_TB;_T2E= _T30->f1;}}_LL6: {struct _tuple0*qv=_T2E;_TC= env;_TD= _TC->funs_defined;_TE= qv;_TF= (void*)_TE;_T10= Cyc_Hashtable_lookup_opt(_TD,_TF);_T11= (intptr_t*)_T10;_T12= (uintptr_t)_T11;
# 104
if(_T12)goto _TL15;else{goto _TL17;}_TL17: _T13= env;_T14= _T13->global_keepers;_T15= qv;_T16= (void*)_T15;_T17= Cyc_Hashtable_lookup_opt(_T14,_T16);_T18= (intptr_t*)_T17;_T19= (uintptr_t)_T18;if(_T19)goto _TL15;else{goto _TL18;}
# 106
_TL18: _T1A= env;_T1B= _T1A->global_keepers;_T1C= qv;_T1D= (void*)_T1C;_T1E= (intptr_t)1;_T1F= (long)_T1E;_T20= (void*)_T1F;Cyc_Hashtable_insert(_T1B,_T1D,_T20);goto _TL16;_TL15: _TL16: _T21= (intptr_t)0;
return _T21;}default: goto _LLF;};case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T2F=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T2D;_T2E= _T2F->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T2E;_T22= env;_T23= _T22->enum_keepers;_T24= ed;_T25= _T24->name;_T26= (void*)_T25;
# 109
Cyc_Set_imp_insert(_T23,_T26);_T27= (intptr_t)0;
return _T27;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T2F=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T2D;_T28= _T2F->f1;_T2E= (void*)_T28;}{void*t=_T2E;_T2E= t;goto _LLC;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T2F=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T2D;_T29= _T2F->f1;_T2E= (void*)_T29;}_LLC: {void*t=_T2E;_T2E= t;goto _LLE;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T2F=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T2D;_T2A= _T2F->f1;_T2E= (void*)_T2A;}_LLE: {void*t=_T2E;
# 116
Cyc_LowTreeShake_build_tables_type(env,t);_T2B= (intptr_t)1;
return _T2B;}default: _LLF: _T2C= (intptr_t)1;
# 119
return _T2C;};}}
# 123
static intptr_t Cyc_LowTreeShake_build_tables_visit_f2(struct Cyc_LowTreeShake_Env*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;struct Cyc_LowTreeShake_Env*_T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;intptr_t _T9;struct Cyc_LowTreeShake_Env*_TA;struct Cyc_Absyn_Fndecl*_TB;struct Cyc_Absyn_FnInfo _TC;void*_TD;struct Cyc_Absyn_Fndecl*_TE;struct Cyc_Absyn_FnInfo _TF;struct Cyc_LowTreeShake_Env*_T10;struct Cyc_List_List*_T11;void*_T12;struct _tuple8*_T13;struct _tuple8 _T14;void*_T15;struct Cyc_List_List*_T16;intptr_t _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct _fat_ptr _T19;intptr_t _T1A;_T0= s;{
void*_T1B=_T0->r;struct Cyc_Absyn_Stmt*_T1C;struct Cyc_Absyn_Decl*_T1D;_T1= (int*)_T1B;_T2= *_T1;if(_T2!=12)goto _TL19;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T1E=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T1B;_T1D= _T1E->f1;_T1C= _T1E->f2;}{struct Cyc_Absyn_Decl*d=_T1D;struct Cyc_Absyn_Stmt*s1=_T1C;_T3= d;{
# 126
void*_T1E=_T3->r;struct Cyc_Absyn_Fndecl*_T1F;struct Cyc_Absyn_Vardecl*_T20;_T4= (int*)_T1E;_T5= *_T4;switch(_T5){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T21=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T1E;_T20= _T21->f1;}{struct Cyc_Absyn_Vardecl*vd=_T20;_T6= env;_T7= vd;_T8= _T7->type;
# 128
Cyc_LowTreeShake_build_tables_type(_T6,_T8);_T9= (intptr_t)1;
return _T9;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T21=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T1E;_T1F= _T21->f1;}{struct Cyc_Absyn_Fndecl*fd=_T1F;_TA= env;_TB= fd;_TC= _TB->i;_TD= _TC.ret_type;
# 131
Cyc_LowTreeShake_build_tables_type(_TA,_TD);_TE= fd;_TF= _TE->i;{
struct Cyc_List_List*args=_TF.args;_TL1F: if(args!=0)goto _TL1D;else{goto _TL1E;}
_TL1D: _T10= env;_T11= args;_T12= _T11->hd;_T13= (struct _tuple8*)_T12;_T14= *_T13;_T15= _T14.f2;Cyc_LowTreeShake_build_tables_type(_T10,_T15);_T16= args;
# 132
args= _T16->tl;goto _TL1F;_TL1E:;}_T17= (intptr_t)1;
# 134
return _T17;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;
# 136
({__typeof__(_tag_fat("LowTreeShake: local decl not a var or function",sizeof(char),47U))_T22=_tag_fat("LowTreeShake: local decl not a var or function",sizeof(char),47U);_T21.f1= _T22;});_T18= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T18;void*_T22[1];_T22[0]= & _T21;_T19= _tag_fat(_T22,sizeof(void*),1);Cyc_Warn_impos2(_T19);}};}}goto _TL1A;_TL19: _T1A= (intptr_t)1;
# 139
return _T1A;_TL1A:;}}static intptr_t Cyc_LowTreeShake_build_tables_visit_f1(struct Cyc_LowTreeShake_Env*,struct Cyc_Absyn_Exp*);static void*Cyc_LowTreeShake_build_tables_visit_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_LowTreeShake_build_tables_visit_f1((struct Cyc_LowTreeShake_Env*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_LowTreeShake_build_tables_visit_f1__fn={(void(*)(void))Cyc_LowTreeShake_build_tables_visit_f1__entry,(void(*)(void))Cyc_LowTreeShake_build_tables_visit_f1};static intptr_t Cyc_LowTreeShake_build_tables_visit_f2(struct Cyc_LowTreeShake_Env*,struct Cyc_Absyn_Stmt*);static void*Cyc_LowTreeShake_build_tables_visit_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_LowTreeShake_build_tables_visit_f2((struct Cyc_LowTreeShake_Env*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_LowTreeShake_build_tables_visit_f2__fn={(void(*)(void))Cyc_LowTreeShake_build_tables_visit_f2__entry,(void(*)(void))Cyc_LowTreeShake_build_tables_visit_f2};
# 143
static void Cyc_LowTreeShake_build_tables_exp(struct Cyc_LowTreeShake_Env*env,struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_LowTreeShake_Env*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_T0= & Cyc_LowTreeShake_build_tables_visit_f1__fn;_T1= & Cyc_LowTreeShake_build_tables_visit_f2__fn;_T2= env;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);}
# 147
static void Cyc_LowTreeShake_add_to_table(struct Cyc_Hashtable_Table*tab,struct _tuple0*qv,void*d){struct Cyc_Hashtable_Table*_T0;struct _tuple0*_T1;void*_T2;void**_T3;struct Cyc_List_List*_T4;struct Cyc_List_List**_T5;uintptr_t _T6;struct Cyc_List_List*_T7;struct Cyc_List_List**_T8;struct Cyc_List_List*_T9;struct Cyc_Hashtable_Table*_TA;struct _tuple0*_TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;_T0= tab;_T1= qv;_T2= (void*)_T1;_T3= Cyc_Hashtable_lookup_opt(_T0,_T2);{
struct Cyc_List_List**lst_opt=(struct Cyc_List_List**)_T3;
struct Cyc_List_List*lst;lst= _cycalloc(sizeof(struct Cyc_List_List));_T4= lst;_T4->hd= d;_T5= lst_opt;_T6= (uintptr_t)_T5;if(!_T6)goto _TL20;_T7= lst;_T8= lst_opt;_T7->tl= *_T8;goto _TL21;_TL20: _T9= lst;_T9->tl= 0;_TL21: _TA= tab;_TB= qv;_TC= (void*)_TB;_TD= lst;_TE= (void*)_TD;
# 151
Cyc_Hashtable_insert(_TA,_TC,_TE);}}
# 154
static void Cyc_LowTreeShake_build_tables(struct Cyc_LowTreeShake_Env*env,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_LowTreeShake_Env*_T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;struct Cyc_Absyn_Vardecl*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_LowTreeShake_Env*_TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_LowTreeShake_Env*_TD;struct Cyc_Hashtable_Table*_TE;struct Cyc_Absyn_Fndecl*_TF;struct _tuple0*_T10;void*_T11;intptr_t _T12;long _T13;void*_T14;struct Cyc_LowTreeShake_Env*_T15;struct Cyc_Absyn_Fndecl*_T16;struct Cyc_Absyn_FnInfo _T17;void*_T18;struct Cyc_Absyn_Fndecl*_T19;struct Cyc_Absyn_FnInfo _T1A;struct Cyc_LowTreeShake_Env*_T1B;struct Cyc_List_List*_T1C;void*_T1D;struct _tuple8*_T1E;struct _tuple8 _T1F;void*_T20;struct Cyc_List_List*_T21;const struct _CycFn*_T22;const struct _CycFn*_T23;struct Cyc_LowTreeShake_Env*_T24;void*_T25;struct Cyc_Absyn_Fndecl*_T26;struct Cyc_Absyn_Stmt*_T27;struct Cyc_LowTreeShake_Env*_T28;struct Cyc_Hashtable_Table*_T29;struct Cyc_Absyn_Aggrdecl*_T2A;struct _tuple0*_T2B;struct Cyc_Absyn_Aggrdecl*_T2C;void*_T2D;struct Cyc_Absyn_Enumdecl*_T2E;struct Cyc_Core_Opt*_T2F;struct Cyc_Absyn_Enumdecl*_T30;struct Cyc_Core_Opt*_T31;void*_T32;struct Cyc_List_List*_T33;void*_T34;struct Cyc_Absyn_Enumfield*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_LowTreeShake_Env*_T37;struct Cyc_List_List*_T38;void*_T39;struct Cyc_Absyn_Enumfield*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_List_List*_T3C;struct Cyc_LowTreeShake_Env*_T3D;struct Cyc_Absyn_Typedefdecl*_T3E;void*_T3F;void*_T40;struct Cyc_Warn_String_Warn_Warg_struct _T41;struct _fat_ptr _T42;struct Cyc_List_List*_T43;
_TL25: if(tds!=0)goto _TL23;else{goto _TL24;}
_TL23: _T0= tds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{void*_T44=_T2->r;struct Cyc_Absyn_Typedefdecl*_T45;struct Cyc_Absyn_Enumdecl*_T46;struct Cyc_Absyn_Aggrdecl*_T47;struct Cyc_Absyn_Fndecl*_T48;struct Cyc_Absyn_Vardecl*_T49;_T3= (int*)_T44;_T4= *_T3;switch(_T4){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T4A=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T44;_T49= _T4A->f1;}{struct Cyc_Absyn_Vardecl*vd=_T49;_T5= env;_T6= vd;_T7= _T6->type;
# 158
Cyc_LowTreeShake_build_tables_type(_T5,_T7);_T8= vd;_T9= _T8->initializer;
if(_T9==0)goto _TL27;_TA= env;_TB= vd;_TC= _TB->initializer;
Cyc_LowTreeShake_build_tables_exp(_TA,_TC);goto _TL28;_TL27: _TL28: goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T4A=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T44;_T48= _T4A->f1;}{struct Cyc_Absyn_Fndecl*fd=_T48;_TD= env;_TE= _TD->funs_defined;_TF= fd;_T10= _TF->name;_T11= (void*)_T10;_T12= (intptr_t)1;_T13= (long)_T12;_T14= (void*)_T13;
# 163
Cyc_Hashtable_insert(_TE,_T11,_T14);_T15= env;_T16= fd;_T17= _T16->i;_T18= _T17.ret_type;
Cyc_LowTreeShake_build_tables_type(_T15,_T18);_T19= fd;_T1A= _T19->i;{
struct Cyc_List_List*args=_T1A.args;_TL2C: if(args!=0)goto _TL2A;else{goto _TL2B;}
_TL2A: _T1B= env;_T1C= args;_T1D= _T1C->hd;_T1E= (struct _tuple8*)_T1D;_T1F= *_T1E;_T20= _T1F.f2;Cyc_LowTreeShake_build_tables_type(_T1B,_T20);_T21= args;
# 165
args= _T21->tl;goto _TL2C;_TL2B:;}_T22= & Cyc_LowTreeShake_build_tables_visit_f1__fn;_T23= & Cyc_LowTreeShake_build_tables_visit_f2__fn;_T24= env;_T25= (void*)_T24;_T26= fd;_T27= _T26->body;
# 167
Cyc_Absyn_visit_stmt(_T22,_T23,_T25,_T27);goto _LL0;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T4A=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T44;_T47= _T4A->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T47;_T28= env;_T29= _T28->aggrdecls;_T2A= ad;_T2B= _T2A->name;_T2C= ad;_T2D= (void*)_T2C;
# 170
Cyc_LowTreeShake_add_to_table(_T29,_T2B,_T2D);goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T4A=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T44;_T46= _T4A->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T46;_T2E= ed;_T2F= _T2E->fields;
# 174
if(_T2F==0)goto _TL2D;_T30= ed;_T31= _T30->fields;_T32= _T31->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T32;_TL32: if(fs!=0)goto _TL30;else{goto _TL31;}
_TL30: _T33= fs;_T34= _T33->hd;_T35= (struct Cyc_Absyn_Enumfield*)_T34;_T36= _T35->tag;if(_T36==0)goto _TL33;_T37= env;_T38= fs;_T39= _T38->hd;_T3A= (struct Cyc_Absyn_Enumfield*)_T39;_T3B= _T3A->tag;
Cyc_LowTreeShake_build_tables_exp(_T37,_T3B);goto _TL34;_TL33: _TL34: _T3C= fs;
# 175
fs= _T3C->tl;goto _TL32;_TL31:;}goto _TL2E;_TL2D: _TL2E: goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T4A=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T44;_T45= _T4A->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T45;_T3D= env;_T3E= td;_T3F= _T3E->defn;_T40= 
# 180
_check_null(_T3F);Cyc_LowTreeShake_build_tables_type(_T3D,_T40);goto _LL0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T4A;_T4A.tag= 0;
# 183
({__typeof__(_tag_fat("LowTreeShake: top-level Cyclone decl",sizeof(char),37U))_T4B=_tag_fat("LowTreeShake: top-level Cyclone decl",sizeof(char),37U);_T4A.f1= _T4B;});_T41= _T4A;}{struct Cyc_Warn_String_Warn_Warg_struct _T4A=_T41;void*_T4B[1];_T4B[0]= & _T4A;_T42= _tag_fat(_T4B,sizeof(void*),1);Cyc_Warn_impos2(_T42);}}_LL0:;}_T43= tds;
# 155
tds= _T43->tl;goto _TL25;_TL24:;}
# 187
static void Cyc_LowTreeShake_process_worklist(struct Cyc_LowTreeShake_Env*env){struct Cyc_LowTreeShake_Env*_T0;struct Cyc_Set_Set*_T1;intptr_t _T2;struct Cyc_LowTreeShake_Env*_T3;struct Cyc_Set_Set*_T4;void*_T5;struct Cyc_LowTreeShake_Env*_T6;struct Cyc_Set_Set*_T7;struct _tuple0*_T8;void*_T9;struct Cyc_LowTreeShake_Env*_TA;struct Cyc_Set_Set*_TB;struct _tuple0*_TC;void*_TD;struct Cyc_LowTreeShake_Env*_TE;struct Cyc_Hashtable_Table*_TF;struct _tuple0*_T10;void*_T11;void**_T12;struct Cyc_List_List**_T13;uintptr_t _T14;struct Cyc_List_List**_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_AggrdeclImpl*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_Absyn_Aggrdecl*_T1C;struct Cyc_Absyn_AggrdeclImpl*_T1D;struct Cyc_LowTreeShake_Env*_T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_Absyn_Aggrfield*_T21;void*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;
# 189
_TL35: _T0= env;_T1= _T0->aggr_worklist;_T2= Cyc_Set_is_empty(_T1);if(_T2)goto _TL37;else{goto _TL36;}
_TL36: _T3= env;_T4= _T3->aggr_worklist;_T5= Cyc_Set_choose(_T4);{struct _tuple0*n=(struct _tuple0*)_T5;_T6= env;_T7= _T6->aggr_worklist;_T8= n;_T9= (void*)_T8;Cyc_Set_imp_delete(_T7,_T9);_TA= env;_TB= _TA->aggr_keepers;_TC= n;_TD= (void*)_TC;
# 192
Cyc_Set_imp_insert(_TB,_TD);_TE= env;_TF= _TE->aggrdecls;_T10= n;_T11= (void*)_T10;_T12= Cyc_Hashtable_lookup_opt(_TF,_T11);{
# 194
struct Cyc_List_List**ads_opt=(struct Cyc_List_List**)_T12;_T13= ads_opt;_T14= (uintptr_t)_T13;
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
static struct Cyc_List_List*Cyc_LowTreeShake_trim_decls(struct Cyc_LowTreeShake_Env*env,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;int _T5;struct Cyc_Absyn_Vardecl*_T6;enum Cyc_Absyn_Scope _T7;int _T8;struct Cyc_Absyn_Vardecl*_T9;intptr_t _TA;intptr_t _TB;struct Cyc_LowTreeShake_Env*_TC;struct Cyc_Hashtable_Table*_TD;struct Cyc_Absyn_Vardecl*_TE;struct _tuple0*_TF;void*_T10;void**_T11;intptr_t*_T12;struct Cyc_LowTreeShake_Env*_T13;struct Cyc_Set_Set*_T14;struct Cyc_Absyn_Aggrdecl*_T15;struct _tuple0*_T16;void*_T17;struct Cyc_LowTreeShake_Env*_T18;struct Cyc_Set_Set*_T19;struct Cyc_Absyn_Enumdecl*_T1A;struct _tuple0*_T1B;void*_T1C;intptr_t _T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;
struct Cyc_List_List*ans=0;
# 207
_TL48: if(tds!=0)goto _TL46;else{goto _TL47;}
_TL46:{intptr_t keep;_T0= tds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{
void*_T23=_T2->r;struct Cyc_Absyn_Enumdecl*_T24;struct Cyc_Absyn_Aggrdecl*_T25;struct Cyc_Absyn_Vardecl*_T26;_T3= (int*)_T23;_T4= *_T3;switch(_T4){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T27=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T23;_T26= _T27->f1;}{struct Cyc_Absyn_Vardecl*vd=_T26;_T6= vd;_T7= _T6->sc;_T8= (int)_T7;
# 211
if(_T8==3)goto _TL4A;_T9= vd;_TA= _T9->is_proto;_TB= (intptr_t)1;if(_TA==_TB)goto _TL4A;_T5= 1;goto _TL4B;_TL4A: _TC= env;_TD= _TC->global_keepers;_TE= vd;_TF= _TE->name;_T10= (void*)_TF;_T11= Cyc_Hashtable_lookup_opt(_TD,_T10);_T12= (intptr_t*)_T11;_T5= (uintptr_t)_T12;_TL4B: keep= (intptr_t)_T5;goto _LL0;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T27=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T23;_T25= _T27->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T25;_T13= env;_T14= _T13->aggr_keepers;_T15= ad;_T16= _T15->name;_T17= (void*)_T16;
# 215
keep= Cyc_Set_member(_T14,_T17);goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T27=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T23;_T24= _T27->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T24;_T18= env;_T19= _T18->enum_keepers;_T1A= ed;_T1B= _T1A->name;_T1C= (void*)_T1B;
# 218
keep= Cyc_Set_member(_T19,_T1C);goto _LL0;}default:
# 221
 keep= (intptr_t)1;goto _LL0;}_LL0:;}_T1D= keep;
# 224
if(!_T1D)goto _TL4C;{struct Cyc_List_List*_T23=_cycalloc(sizeof(struct Cyc_List_List));_T1F= tds;_T20= _T1F->hd;
_T23->hd= (struct Cyc_Absyn_Decl*)_T20;_T23->tl= ans;_T1E= (struct Cyc_List_List*)_T23;}ans= _T1E;goto _TL4D;_TL4C: _TL4D:;}_T21= tds;
# 207
tds= _T21->tl;goto _TL48;_TL47: _T22= 
# 227
Cyc_List_imp_rev(ans);return _T22;}extern int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);int  __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Absyn_qvar_cmp((struct _tuple0*)a0,(struct _tuple0*)a1);}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};extern int Cyc_Absyn_hash_qvar(struct _tuple0*);int  __attribute__((weak )) Cyc_Absyn_hash_qvar__entry(const struct _CycFn*self,void*a0){return Cyc_Absyn_hash_qvar((struct _tuple0*)a0);}const struct _CycFn Cyc_Absyn_hash_qvar__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_hash_qvar__entry,(void(*)(void))Cyc_Absyn_hash_qvar};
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
