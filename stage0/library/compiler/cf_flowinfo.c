#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 136 "./cyclone/library/std/core.h"
int Cyc_Core_nptrcmp(void*,void*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 89
extern struct Cyc_List_List*Cyc_List_rmap_c(struct _RegionHandle*,const struct _CycFn*,void*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 317
extern intptr_t Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 378
extern int Cyc_List_list_cmp(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);
# 389
extern struct Cyc_List_List*Cyc_List_filter_c(const struct _CycFn*,void*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 211 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 218
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple0*datatype_name;struct _tuple0*field_name;intptr_t is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple1{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple1 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct{char*tag;};
# 1044
extern struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct Cyc_Absyn_EmptyAnnot_val;
# 1072
void*Cyc_Absyn_compress(void*);
# 1107
extern void*Cyc_Absyn_void_type;
# 1350
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1352
intptr_t Cyc_Absyn_is_nontagged_nonrequire_union_type(void*);struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Iter_Iter{void*env;const struct _CycFn*next;};
# 37 "./cyclone/library/std/iter.h"
intptr_t Cyc_Iter_next(struct Cyc_Iter_Iter,void*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 145
extern void Cyc_Dict_iter(const struct _CycFn*,struct Cyc_Dict_Dict);
# 205
extern struct Cyc_Dict_Dict Cyc_Dict_intersect_c(const struct _CycFn*,void*,struct Cyc_Dict_Dict,struct Cyc_Dict_Dict);
# 214
extern intptr_t Cyc_Dict_forall_intersect(const struct _CycFn*,struct Cyc_Dict_Dict,struct Cyc_Dict_Dict);
# 270
extern struct Cyc_Iter_Iter Cyc_Dict_make_iter(struct _RegionHandle*,struct Cyc_Dict_Dict);
# 40 "cyclone/library/compiler/cf_flowinfo.h"
extern intptr_t Cyc_CfFlowInfo_anal_error;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;};struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct{int tag;int f1;void*f2;};struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct{int tag;int f1;};struct Cyc_CfFlowInfo_Place{void*root;struct Cyc_List_List*path;};
# 73
enum Cyc_CfFlowInfo_InitLevel{Cyc_CfFlowInfo_NoneIL =0U,Cyc_CfFlowInfo_AllIL =1U};char Cyc_CfFlowInfo_IsZero[7U]="IsZero";struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct{char*tag;};char Cyc_CfFlowInfo_NotZero[8U]="NotZero";struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct{char*tag;};char Cyc_CfFlowInfo_UnknownZ[9U]="UnknownZ";struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct{char*tag;};struct _union_AbsLVal_PlaceL{int tag;struct Cyc_CfFlowInfo_Place*val;};struct _union_AbsLVal_UnknownL{int tag;int val;};union Cyc_CfFlowInfo_AbsLVal{struct _union_AbsLVal_PlaceL PlaceL;struct _union_AbsLVal_UnknownL UnknownL;};struct Cyc_CfFlowInfo_UnionRInfo{intptr_t is_union;int fieldnum;};struct Cyc_CfFlowInfo_Zero_CfFlowInfo_AbsRVal_struct{int tag;};struct Cyc_CfFlowInfo_NotZeroAll_CfFlowInfo_AbsRVal_struct{int tag;};struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct{int tag;enum Cyc_CfFlowInfo_InitLevel f1;};struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct{int tag;enum Cyc_CfFlowInfo_InitLevel f1;};struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_CfFlowInfo_Place*f1;};struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct{int tag;void*f1;};struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_CfFlowInfo_UnionRInfo f1;struct _fat_ptr f2;};struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_Absyn_Exp*f1;int f2;void*f3;intptr_t f4;};struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_Absyn_Vardecl*f1;void*f2;};struct _union_FlowInfo_BottomFL{int tag;int val;};struct _union_FlowInfo_ReachableFL{int tag;struct Cyc_Dict_Dict val;};union Cyc_CfFlowInfo_FlowInfo{struct _union_FlowInfo_BottomFL BottomFL;struct _union_FlowInfo_ReachableFL ReachableFL;};struct Cyc_CfFlowInfo_FlowEnv{void*zero;void*notzeroall;void*unknown_none;void*unknown_all;void*esc_none;void*esc_all;struct Cyc_Dict_Dict mt_flowdict;struct Cyc_CfFlowInfo_Place*dummy_place;};
# 162
int Cyc_CfFlowInfo_root_cmp(void*,void*);
# 175
enum Cyc_CfFlowInfo_InitLevel Cyc_CfFlowInfo_initlevel(struct Cyc_CfFlowInfo_FlowEnv*,struct Cyc_Dict_Dict,void*);
void*Cyc_CfFlowInfo_lookup_place(struct Cyc_Dict_Dict,struct Cyc_CfFlowInfo_Place*);
# 179
intptr_t Cyc_CfFlowInfo_flow_lessthan_approx(union Cyc_CfFlowInfo_FlowInfo,union Cyc_CfFlowInfo_FlowInfo);
# 181
void Cyc_CfFlowInfo_print_absrval(void*);
# 63 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 69
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 71
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple0*);
# 32 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
# 91 "cyclone/library/compiler/kinds.h"
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
# 55 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_bits_only_type(void*);
# 135
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*,struct Cyc_List_List*,void*);
# 142
struct Cyc_Absyn_Exp*Cyc_Tcutil_rsubsexp(struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*);
# 189
intptr_t Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*,void*,intptr_t);
# 247
intptr_t Cyc_Tcutil_force_type2bool(intptr_t,void*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 44 "cyclone/library/compiler/warn.h"
void Cyc_Warn_verr(uintptr_t,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);
# 52 "./cyclone/library/std/string.h"
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 43 "cyclone/library/compiler/cf_flowinfo.cyc"
intptr_t Cyc_CfFlowInfo_anal_error=(intptr_t)0;
# 45
void Cyc_CfFlowInfo_aerr(uintptr_t loc,struct _fat_ptr fmt,struct _fat_ptr ap){
# 47
Cyc_CfFlowInfo_anal_error= (intptr_t)1;
Cyc_Warn_verr(loc,fmt,ap);}
# 52
struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_IsZero_val={Cyc_CfFlowInfo_IsZero};
struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_NotZero_val={Cyc_CfFlowInfo_NotZero};
struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_UnknownZ_val={Cyc_CfFlowInfo_UnknownZ};
# 56
union Cyc_CfFlowInfo_AbsLVal Cyc_CfFlowInfo_UnknownL (void){union Cyc_CfFlowInfo_AbsLVal _T0;{union Cyc_CfFlowInfo_AbsLVal _T1;_T1.UnknownL.tag= 2U;_T1.UnknownL.val= 0;_T0= _T1;}return _T0;}
union Cyc_CfFlowInfo_AbsLVal Cyc_CfFlowInfo_PlaceL(struct Cyc_CfFlowInfo_Place*x){union Cyc_CfFlowInfo_AbsLVal _T0;{union Cyc_CfFlowInfo_AbsLVal _T1;_T1.PlaceL.tag= 1U;_T1.PlaceL.val= x;_T0= _T1;}return _T0;}
# 59
union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_BottomFL (void){union Cyc_CfFlowInfo_FlowInfo _T0;{union Cyc_CfFlowInfo_FlowInfo _T1;_T1.BottomFL.tag= 1U;_T1.BottomFL.val= 0;_T0= _T1;}return _T0;}
union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_ReachableFL(struct Cyc_Dict_Dict fd){union Cyc_CfFlowInfo_FlowInfo _T0;{union Cyc_CfFlowInfo_FlowInfo _T1;_T1.ReachableFL.tag= 2U;_T1.ReachableFL.val= fd;_T0= _T1;}return _T0;}extern int Cyc_CfFlowInfo_root_cmp(void*,void*);int  __attribute__((weak )) Cyc_CfFlowInfo_root_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_CfFlowInfo_root_cmp(a0,a1);}const struct _CycFn Cyc_CfFlowInfo_root_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_CfFlowInfo_root_cmp__entry,(void(*)(void))Cyc_CfFlowInfo_root_cmp};
# 62
struct Cyc_CfFlowInfo_FlowEnv*Cyc_CfFlowInfo_new_flow_env (void){struct Cyc_CfFlowInfo_FlowEnv*_T0;struct Cyc_CfFlowInfo_Zero_CfFlowInfo_AbsRVal_struct*_T1;struct Cyc_CfFlowInfo_NotZeroAll_CfFlowInfo_AbsRVal_struct*_T2;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T3;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T4;struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_T5;struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_T6;const struct _CycFn*_T7;struct Cyc_CfFlowInfo_Place*_T8;struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T9;struct Cyc_Absyn_Exp*_TA;
static struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct dummy_rawexp={0,{.Null_c={1,0}}};
static struct Cyc_Absyn_Exp dummy_exp={0,(void*)((struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)& dummy_rawexp),(uintptr_t)0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};{struct Cyc_CfFlowInfo_FlowEnv*_TB=_cycalloc(sizeof(struct Cyc_CfFlowInfo_FlowEnv));{struct Cyc_CfFlowInfo_Zero_CfFlowInfo_AbsRVal_struct*_TC=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Zero_CfFlowInfo_AbsRVal_struct));
# 66
_TC->tag= 0;_T1= (struct Cyc_CfFlowInfo_Zero_CfFlowInfo_AbsRVal_struct*)_TC;}_TB->zero= (void*)_T1;{struct Cyc_CfFlowInfo_NotZeroAll_CfFlowInfo_AbsRVal_struct*_TC=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NotZeroAll_CfFlowInfo_AbsRVal_struct));
_TC->tag= 1;_T2= (struct Cyc_CfFlowInfo_NotZeroAll_CfFlowInfo_AbsRVal_struct*)_TC;}_TB->notzeroall= (void*)_T2;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_TC=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct));_TC->tag= 2;
_TC->f1= 0U;_T3= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_TC;}_TB->unknown_none= (void*)_T3;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_TC=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct));_TC->tag= 2;
_TC->f1= 1U;_T4= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_TC;}_TB->unknown_all= (void*)_T4;{struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_TC=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct));_TC->tag= 3;
_TC->f1= 0U;_T5= (struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*)_TC;}_TB->esc_none= (void*)_T5;{struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_TC=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct));_TC->tag= 3;
_TC->f1= 1U;_T6= (struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*)_TC;}_TB->esc_all= (void*)_T6;_T7= & Cyc_CfFlowInfo_root_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T7))_TC=Cyc_Dict_empty(_T7);_TB->mt_flowdict= _TC;});{struct Cyc_CfFlowInfo_Place*_TC=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_TD=_cycalloc(sizeof(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct));_TD->tag= 1;_TA= & dummy_exp;
_TD->f1= (struct Cyc_Absyn_Exp*)_TA;_TD->f2= Cyc_Absyn_void_type;_T9= (struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_TD;}_TC->root= (void*)_T9;_TC->path= 0;_T8= (struct Cyc_CfFlowInfo_Place*)_TC;}_TB->dummy_place= _T8;_T0= (struct Cyc_CfFlowInfo_FlowEnv*)_TB;}
# 66
return _T0;}
# 77
struct _fat_ptr Cyc_CfFlowInfo_place_err_string(struct Cyc_CfFlowInfo_Place*place){struct Cyc_CfFlowInfo_Place*_T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;struct _tuple0*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_Absyn_Vardecl*_TA;struct _tuple0*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;_T0= place;{
struct Cyc_CfFlowInfo_Place _T10=*_T0;struct Cyc_List_List*_T11;void*_T12;_T12= _T10.root;_T11= _T10.path;{void*root=_T12;struct Cyc_List_List*fields=_T11;struct Cyc_Absyn_Vardecl*_T13;_T1= root;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL0;_T4= root;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T14=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T4;_T13= _T14->f1;}{struct Cyc_Absyn_Vardecl*vd=_T13;
# 82
if(fields!=0)goto _TL2;_T5= vd;_T6= _T5->name;_T7= 
Cyc_Absynpp_qvar2string(_T6);return _T7;
# 85
_TL2:{struct Cyc_String_pa_PrintArg_struct _T14;_T14.tag= 0;_TA= vd;_TB= _TA->name;({__typeof__(Cyc_Absynpp_qvar2string(_TB))_T15=Cyc_Absynpp_qvar2string(_TB);_T14.f1= _T15;});_T9= _T14;}{struct Cyc_String_pa_PrintArg_struct _T14=_T9;void*_T15[1];_T15[0]= & _T14;_TC= _tag_fat("reachable from %s",sizeof(char),18U);_TD= _tag_fat(_T15,sizeof(void*),1);_T8= Cyc_aprintf(_TC,_TD);}return _T8;}_TL0: _TE= 
# 87
_tag_fat("error locations not for VarRoots",sizeof(char),33U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TE,_TF);;}}}
# 93
int Cyc_CfFlowInfo_get_field_index_fs(struct Cyc_List_List*fs,struct _fat_ptr*f){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Aggrfield*_T4;int _T5;int _T6;struct Cyc_List_List*_T7;struct Cyc_String_pa_PrintArg_struct _T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;
int n=0;
# 96
_TL7: _T0= fs;_T1= (uintptr_t)_T0;if(_T1)goto _TL5;else{goto _TL6;}
_TL5: _T2= fs;_T3= _T2->hd;_T4= (struct Cyc_Absyn_Aggrfield*)_T3;{struct _fat_ptr*f2=_T4->name;_T5= 
Cyc_strptrcmp(f2,f);if(_T5!=0)goto _TL8;_T6= n;
return _T6;_TL8:
 n= n + 1;}_T7= fs;
# 96
fs= _T7->tl;goto _TL7;_TL6:{struct Cyc_String_pa_PrintArg_struct _TC;_TC.tag= 0;_T9= f;
# 102
_TC.f1= *_T9;_T8= _TC;}{struct Cyc_String_pa_PrintArg_struct _TC=_T8;void*_TD[1];_TD[0]= & _TC;_TA= _tag_fat("get_field_index_fs failed: %s",sizeof(char),30U);_TB= _tag_fat(_TD,sizeof(void*),1);Cyc_Warn_impos(_TA,_TB);}}
# 105
int Cyc_CfFlowInfo_get_field_index(void*t,struct _fat_ptr*f){int*_T0;unsigned _T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_Aggrdecl*_T8;struct Cyc_Absyn_AggrdeclImpl*_T9;struct Cyc_Absyn_AggrdeclImpl*_TA;int _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;
loop: {
void*_TF=Cyc_Absyn_compress(t);struct Cyc_List_List*_T10;union Cyc_Absyn_AggrInfo _T11;struct Cyc_Absyn_Vardecl*_T12;_T0= (int*)_TF;_T1= *_T0;switch(_T1){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TF;_T12= _T13->f1;}{struct Cyc_Absyn_Vardecl*vd=_T12;_T2= vd;
# 109
t= _T2->type;goto loop;}case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=24)goto _TLB;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T7= _T13->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T14=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7;_T11= _T14->f1;}}{union Cyc_Absyn_AggrInfo info=_T11;_T8= 
# 112
Cyc_Absyn_get_known_aggrdecl(info);_T9= _T8->impl;_TA= _check_null(_T9);{struct Cyc_List_List*fs=_TA->fields;_T10= fs;goto _LL6;}}_TLB: goto _LL7;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TF;_T10= _T13->f3;}_LL6: {struct Cyc_List_List*fs=_T10;_TB= 
# 115
Cyc_CfFlowInfo_get_field_index_fs(fs,f);return _TB;}default: _LL7:{struct Cyc_String_pa_PrintArg_struct _T13;_T13.tag= 0;
# 117
({__typeof__(Cyc_Absynpp_typ2string(t))_T14=Cyc_Absynpp_typ2string(t);_T13.f1= _T14;});_TC= _T13;}{struct Cyc_String_pa_PrintArg_struct _T13=_TC;void*_T14[1];_T14[0]= & _T13;_TD= _tag_fat("get_field_index failed: %s",sizeof(char),27U);_TE= _tag_fat(_T14,sizeof(void*),1);Cyc_Warn_impos(_TD,_TE);}};}}struct _tuple13{void*f0;void*f1;};
# 121
int Cyc_CfFlowInfo_root_cmp(void*r1,void*r2){void*_T0;int _T1;void*_T2;int _T3;struct _tuple13 _T4;void*_T5;int*_T6;unsigned _T7;void*_T8;int*_T9;int _TA;void*_TB;void*_TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;int _T11;int _T12;void*_T13;int*_T14;unsigned _T15;void*_T16;void*_T17;struct Cyc_Absyn_Exp*_T18;void*_T19;struct Cyc_Absyn_Exp*_T1A;void*_T1B;int _T1C;int _T1D;void*_T1E;int*_T1F;unsigned _T20;void*_T21;void*_T22;int _T23;_T0= r1;_T1= (int)_T0;_T2= r2;_T3= (int)_T2;
if(_T1!=_T3)goto _TLD;
return 0;_TLD:{struct _tuple13 _T24;
# 125
_T24.f0= r1;_T24.f1= r2;_T4= _T24;}{struct _tuple13 _T24=_T4;int _T25;int _T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Vardecl*_T29;struct Cyc_Absyn_Vardecl*_T2A;_T5= _T24.f0;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 0: _T8= _T24.f1;_T9= (int*)_T8;_TA= *_T9;if(_TA!=0)goto _TL10;_TB= _T24.f0;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T2B=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TB;_T2A= _T2B->f1;}_TC= _T24.f1;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T2B=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TC;_T29= _T2B->f1;}{struct Cyc_Absyn_Vardecl*vd1=_T2A;struct Cyc_Absyn_Vardecl*vd2=_T29;_TD= vd1;_TE= (void*)_TD;_TF= vd2;_T10= (void*)_TF;_T11= 
# 127
Cyc_Core_nptrcmp(_TE,_T10);return _T11;}_TL10: _T12= - 1;
# 134
return _T12;case 1: _T13= _T24.f1;_T14= (int*)_T13;_T15= *_T14;switch(_T15){case 1: _T16= _T24.f0;{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T2B=(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_T16;_T28= _T2B->f1;}_T17= _T24.f1;{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T2B=(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_T17;_T27= _T2B->f1;}{struct Cyc_Absyn_Exp*e1=_T28;struct Cyc_Absyn_Exp*e2=_T27;_T18= e1;_T19= (void*)_T18;_T1A= e2;_T1B= (void*)_T1A;_T1C= 
# 129
Cyc_Core_nptrcmp(_T19,_T1B);return _T1C;}case 0: goto _LL9;default: _T1D= - 1;
# 138
return _T1D;};default: _T1E= _T24.f1;_T1F= (int*)_T1E;_T20= *_T1F;switch(_T20){case 2: _T21= _T24.f0;{struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T2B=(struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*)_T21;_T26= _T2B->f1;}_T22= _T24.f1;{struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T2B=(struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*)_T22;_T25= _T2B->f1;}{int i1=_T26;int i2=_T25;_T23= i1 - i2;
# 131
return _T23;}case 0: _LL9:
# 136
 return 1;default:
# 140
 return 1;};};}}
# 144
static int Cyc_CfFlowInfo_pathcon_cmp(void*p1,void*p2){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;int _T9;void*_TA;int*_TB;int _TC;int _TD;{struct _tuple13 _TE;
_TE.f0= p1;_TE.f1= p2;_T0= _TE;}{struct _tuple13 _TE=_T0;int _TF;int _T10;_T1= _TE.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL14;_T4= _TE.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL16;_T7= _TE.f0;{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T11=(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_T7;_T10= _T11->f1;}_T8= _TE.f1;{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T11=(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_T8;_TF= _T11->f1;}{int i1=_T10;int i2=_TF;
# 147
if(i1!=i2)goto _TL18;
return 0;_TL18:
 if(i1 >= i2)goto _TL1A;_T9= - 1;
return _T9;
# 152
_TL1A: return 1;}_TL16:
# 159
 return 1;_TL14: _TA= _TE.f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=1)goto _TL1C;
# 155
return 0;_TL1C: _TD= - 1;
# 157
return _TD;;}}static int Cyc_CfFlowInfo_pathcon_cmp(void*,void*);static int Cyc_CfFlowInfo_pathcon_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_CfFlowInfo_pathcon_cmp(a0,a1);}static const struct _CycFn Cyc_CfFlowInfo_pathcon_cmp__fn={(void(*)(void))Cyc_CfFlowInfo_pathcon_cmp__entry,(void(*)(void))Cyc_CfFlowInfo_pathcon_cmp};
# 163
static int Cyc_CfFlowInfo_path_cmp(struct Cyc_List_List*path1,struct Cyc_List_List*path2){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;int _T3;_T0= & Cyc_CfFlowInfo_pathcon_cmp__fn;_T1= path1;_T2= path2;_T3= Cyc_List_list_cmp(_T0,_T1,_T2);return _T3;}
# 165
int Cyc_CfFlowInfo_place_cmp(struct Cyc_CfFlowInfo_Place*p1,struct Cyc_CfFlowInfo_Place*p2){struct Cyc_CfFlowInfo_Place*_T0;int _T1;struct Cyc_CfFlowInfo_Place*_T2;int _T3;struct Cyc_CfFlowInfo_Place*_T4;struct Cyc_CfFlowInfo_Place*_T5;int _T6;int _T7;_T0= p1;_T1= (int)_T0;_T2= p2;_T3= (int)_T2;
if(_T1!=_T3)goto _TL1E;
return 0;_TL1E: _T4= p1;{
struct Cyc_CfFlowInfo_Place _T8=*_T4;struct Cyc_List_List*_T9;void*_TA;_TA= _T8.root;_T9= _T8.path;{void*root1=_TA;struct Cyc_List_List*path1=_T9;_T5= p2;{
struct Cyc_CfFlowInfo_Place _TB=*_T5;struct Cyc_List_List*_TC;void*_TD;_TD= _TB.root;_TC= _TB.path;{void*root2=_TD;struct Cyc_List_List*path2=_TC;
int i=Cyc_CfFlowInfo_root_cmp(root1,root2);
if(i==0)goto _TL20;_T6= i;
return _T6;_TL20: _T7= 
Cyc_CfFlowInfo_path_cmp(path1,path2);return _T7;}}}}}
# 185
static void*Cyc_CfFlowInfo_i_typ_to_absrval(struct Cyc_CfFlowInfo_FlowEnv*,intptr_t,intptr_t,void*,void*);
# 188
struct _fat_ptr Cyc_CfFlowInfo_aggrfields_to_aggrdict(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_List_List*fs,intptr_t no_init_bits_only,void*leafval){int _T0;struct _fat_ptr _T1;void**_T2;unsigned _T3;unsigned _T4;struct Cyc_CfFlowInfo_FlowEnv*_T5;int _T6;unsigned _T7;unsigned _T8;struct Cyc_List_List*_T9;void*_TA;struct _fat_ptr*_TB;struct _fat_ptr _TC;unsigned _TD;struct _fat_ptr _TE;unsigned char*_TF;void**_T10;int _T11;struct Cyc_CfFlowInfo_FlowEnv*_T12;intptr_t _T13;intptr_t _T14;void*_T15;void*_T16;struct Cyc_List_List*_T17;struct _fat_ptr _T18;_T0= 
# 192
Cyc_List_length(fs);{unsigned sz=(unsigned)_T0;{unsigned _T19=sz;_T3= _check_times(_T19,sizeof(void*));{void**_T1A=_cycalloc(_T3);{unsigned _T1B=_T19;unsigned i;i= 0;_TL25: if(i < _T1B)goto _TL23;else{goto _TL24;}_TL23: _T4= i;_T5= fenv;
# 194
_T1A[_T4]= _T5->unknown_all;i= i + 1;goto _TL25;_TL24:;}_T2= (void**)_T1A;}_T1= 
# 193
_tag_fat(_T2,sizeof(void*),_T19);}{struct _fat_ptr d=_T1;{
# 196
int i=0;_TL29: _T6= i;_T7= (unsigned)_T6;_T8= sz;if(_T7 < _T8)goto _TL27;else{goto _TL28;}
_TL27: _T9= _check_null(fs);_TA= _T9->hd;{struct Cyc_Absyn_Aggrfield*_T19=(struct Cyc_Absyn_Aggrfield*)_TA;void*_T1A;struct _fat_ptr*_T1B;{struct Cyc_Absyn_Aggrfield _T1C=*_T19;_T1B= _T1C.name;_T1A= _T1C.type;}{struct _fat_ptr*n=_T1B;void*t2=_T1A;_TB= n;_TC= *_TB;_TD= 
_get_fat_size(_TC,sizeof(char));if(_TD==1U)goto _TL2A;_TE= d;_TF= _TE.curr;_T10= (void**)_TF;_T11= i;_T12= fenv;_T13= (intptr_t)0;_T14= no_init_bits_only;_T15= t2;_T16= leafval;
({__typeof__(Cyc_CfFlowInfo_i_typ_to_absrval(_T12,_T13,_T14,_T15,_T16))_T1C=Cyc_CfFlowInfo_i_typ_to_absrval(_T12,_T13,_T14,_T15,_T16);_T10[_T11]= _T1C;});goto _TL2B;_TL2A: _TL2B:;}}
# 196
i= i + 1;_T17= fs;fs= _T17->tl;goto _TL29;_TL28:;}_T18= d;
# 201
return _T18;}}}struct _tuple14{struct _RegionHandle*f0;struct Cyc_List_List*f1;};
# 205
static struct Cyc_Absyn_Aggrfield*Cyc_CfFlowInfo_substitute_field(struct _tuple14*env,struct Cyc_Absyn_Aggrfield*f){struct _tuple14*_T0;struct _RegionHandle*_T1;struct Cyc_List_List*_T2;struct Cyc_Absyn_Aggrfield*_T3;void*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Aggrfield*_T7;struct _RegionHandle*_T8;struct Cyc_Absyn_Aggrfield*_T9;struct Cyc_Absyn_Aggrfield*_TA;struct Cyc_Absyn_Aggrfield*_TB;struct Cyc_Absyn_Aggrfield*_TC;struct Cyc_List_List*_TD;struct _RegionHandle*_TE;_T0= env;{struct _tuple14 _TF=*_T0;_TE= _TF.f0;_TD= _TF.f1;}{struct _RegionHandle*t=_TE;struct Cyc_List_List*inst=_TD;_T1= t;_T2= inst;_T3= f;_T4= _T3->type;{
# 209
void*new_typ=Cyc_Tcutil_rsubstitute(_T1,_T2,_T4);_T5= f;{
struct Cyc_Absyn_Exp*r=_T5->requires_clause;
if(r!=0)goto _TL2C;_T6= 0;goto _TL2D;_TL2C: _T6= Cyc_Tcutil_rsubsexp(t,inst,r);_TL2D: {struct Cyc_Absyn_Exp*new_r=_T6;_T8= t;{struct Cyc_Absyn_Aggrfield*_TF=_region_malloc(_T8,0U,sizeof(struct Cyc_Absyn_Aggrfield));_T9= f;
# 213
_TF->name= _T9->name;_TA= f;_TF->tq= _TA->tq;_TF->type= new_typ;_TB= f;_TF->width= _TB->width;_TC= f;_TF->attributes= _TC->attributes;_TF->requires_clause= new_r;_T7= (struct Cyc_Absyn_Aggrfield*)_TF;}return _T7;}}}}}struct _tuple15{struct Cyc_Absyn_Tvar*f0;void*f1;};static struct Cyc_Absyn_Aggrfield*Cyc_CfFlowInfo_substitute_field(struct _tuple14*,struct Cyc_Absyn_Aggrfield*);static void*Cyc_CfFlowInfo_substitute_field__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_CfFlowInfo_substitute_field((struct _tuple14*)a0,(struct Cyc_Absyn_Aggrfield*)a1);}static const struct _CycFn Cyc_CfFlowInfo_substitute_field__fn={(void(*)(void))Cyc_CfFlowInfo_substitute_field__entry,(void(*)(void))Cyc_CfFlowInfo_substitute_field};
# 220
static struct _fat_ptr Cyc_CfFlowInfo_substitute_aggrfields_to_aggrdict(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_List_List*tvs,struct Cyc_List_List*targs,struct Cyc_List_List*fs,intptr_t no_init_bits_only,void*leafval){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;struct Cyc_Absyn_Tvar*_T3;struct Cyc_Absyn_Kind*_T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_Absyn_Kind*_T6;enum Cyc_Absyn_KindQual _T7;struct Cyc_List_List*_T8;struct _RegionHandle*_T9;struct _tuple15*_TA;struct _RegionHandle*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct _tuple14 _TE;struct _RegionHandle*_TF;const struct _CycFn*_T10;struct _tuple14*_T11;void*_T12;struct Cyc_List_List*_T13;struct _RegionHandle _T14=_new_region(0U,"temp");struct _RegionHandle*temp=& _T14;_push_region(temp);{
# 228
struct Cyc_List_List*inst=0;
_TL31: if(tvs!=0)goto _TL2F;else{goto _TL30;}
_TL2F: _T0= tvs;_T1= _T0->hd;{struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T1;_T2= 
_check_null(targs);{void*t=_T2->hd;_T3= tv;_T4= & Cyc_Kinds_bk;_T5= (struct Cyc_Absyn_Kind*)_T4;{
struct Cyc_Absyn_Kind*_T15=Cyc_Kinds_tvar_kind(_T3,_T5);_T6= (struct Cyc_Absyn_Kind*)_T15;_T7= _T6->kind;if(_T7!=Cyc_Absyn_EffKind)goto _TL32;goto _TL2E;_TL32: goto _LL0;_LL0:;}_T9= temp;{struct Cyc_List_List*_T15=_region_malloc(_T9,0U,sizeof(struct Cyc_List_List));_TB= temp;{struct _tuple15*_T16=_region_malloc(_TB,0U,sizeof(struct _tuple15));
# 241
_T16->f0= tv;_T16->f1= t;_TA= (struct _tuple15*)_T16;}_T15->hd= _TA;_T15->tl= inst;_T8= (struct Cyc_List_List*)_T15;}inst= _T8;}}_TL2E: _TC= tvs;
# 229
tvs= _TC->tl;_TD= targs;targs= _TD->tl;goto _TL31;_TL30:
# 243
 if(inst==0)goto _TL34;{struct _tuple14 _T15;
_T15.f0= temp;({__typeof__(Cyc_List_imp_rev(inst))_T16=Cyc_List_imp_rev(inst);_T15.f1= _T16;});_TE= _T15;}{struct _tuple14 env=_TE;_TF= temp;_T10= & Cyc_CfFlowInfo_substitute_field__fn;_T11= & env;_T12= (void*)_T11;_T13= fs;{
struct Cyc_List_List*subs_fs=Cyc_List_rmap_c(_TF,_T10,_T12,_T13);struct _fat_ptr _T15=
Cyc_CfFlowInfo_aggrfields_to_aggrdict(fenv,subs_fs,no_init_bits_only,leafval);_npop_handler(0);return _T15;}}
# 248
_TL34: {struct _fat_ptr _T15=Cyc_CfFlowInfo_aggrfields_to_aggrdict(fenv,fs,no_init_bits_only,leafval);_npop_handler(0);return _T15;}}_pop_region();}struct _tuple16{struct Cyc_Absyn_Tqual f0;void*f1;};
# 251
static void*Cyc_CfFlowInfo_i_typ_to_absrval(struct Cyc_CfFlowInfo_FlowEnv*fenv,intptr_t allow_zeroterm,intptr_t no_init_bits_only,void*t,void*leafval){intptr_t _T0;struct Cyc_CfFlowInfo_FlowEnv*_T1;void*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Vardecl*_T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;int*_T8;unsigned _T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TC;union Cyc_Absyn_DatatypeFieldInfo _TD;struct _union_DatatypeFieldInfo_KnownDatatypefield _TE;unsigned _TF;void*_T10;union Cyc_Absyn_DatatypeFieldInfo _T11;struct _union_DatatypeFieldInfo_KnownDatatypefield _T12;struct _tuple1 _T13;struct Cyc_Absyn_Datatypefield*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Datatypefield*_T17;int _T18;int _T19;struct _fat_ptr _T1A;void**_T1B;unsigned _T1C;unsigned _T1D;struct Cyc_CfFlowInfo_FlowEnv*_T1E;struct _fat_ptr _T1F;unsigned char*_T20;void**_T21;int _T22;unsigned _T23;unsigned _T24;struct _fat_ptr _T25;unsigned char*_T26;void**_T27;int _T28;struct Cyc_CfFlowInfo_FlowEnv*_T29;intptr_t _T2A;intptr_t _T2B;struct Cyc_List_List*_T2C;void*_T2D;struct _tuple16*_T2E;struct _tuple16 _T2F;void*_T30;void*_T31;struct Cyc_List_List*_T32;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T33;void*_T34;void*_T35;struct Cyc_Absyn_Aggrdecl*_T36;struct Cyc_Absyn_AggrdeclImpl*_T37;struct Cyc_Absyn_Aggrdecl*_T38;struct Cyc_Absyn_AggrdeclImpl*_T39;struct Cyc_Absyn_Aggrdecl*_T3A;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T3B;struct Cyc_Absyn_Aggrdecl*_T3C;enum Cyc_Absyn_AggrKind _T3D;int _T3E;int _T3F;struct Cyc_CfFlowInfo_FlowEnv*_T40;struct Cyc_Absyn_Aggrdecl*_T41;struct Cyc_List_List*_T42;struct Cyc_List_List*_T43;struct Cyc_List_List*_T44;struct Cyc_Absyn_Aggrdecl*_T45;enum Cyc_Absyn_AggrKind _T46;int _T47;int _T48;intptr_t _T49;void*_T4A;void*_T4B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4C;struct Cyc_List_List*_T4D;struct Cyc_List_List*_T4E;void*_T4F;void*_T50;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T51;enum Cyc_Absyn_AggrKind _T52;int _T53;int _T54;struct Cyc_CfFlowInfo_FlowEnv*_T55;struct Cyc_List_List*_T56;enum Cyc_Absyn_AggrKind _T57;int _T58;int _T59;intptr_t _T5A;void*_T5B;void*_T5C;struct Cyc_Absyn_ArrayInfo _T5D;struct Cyc_Absyn_ArrayInfo _T5E;intptr_t _T5F;void*_T60;intptr_t _T61;void*_T62;intptr_t _T63;intptr_t _T64;intptr_t _T65;struct Cyc_CfFlowInfo_FlowEnv*_T66;struct Cyc_Absyn_PtrInfo _T67;struct Cyc_Absyn_PtrAtts _T68;intptr_t _T69;void*_T6A;intptr_t _T6B;void*_T6C;int*_T6D;int _T6E;void*_T6F;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T70;enum Cyc_CfFlowInfo_InitLevel _T71;struct Cyc_CfFlowInfo_FlowEnv*_T72;void*_T73;void*_T74;intptr_t _T75;intptr_t _T76;struct Cyc_CfFlowInfo_FlowEnv*_T77;
# 253
loop: _T0= 
# 255
Cyc_Absyn_is_nontagged_nonrequire_union_type(t);if(!_T0)goto _TL36;_T1= fenv;_T2= _T1->unknown_all;
return _T2;_TL36:{
# 258
void*_T78=Cyc_Absyn_compress(t);void*_T79;enum Cyc_Absyn_AggrKind _T7A;union Cyc_Absyn_AggrInfo _T7B;void*_T7C;_T3= (int*)_T78;_T4= *_T3;switch(_T4){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T7D=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T78;_T7C= _T7D->f1;}{struct Cyc_Absyn_Vardecl*vd=_T7C;_T5= vd;
# 260
t= _T5->type;goto loop;}case 0: _T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T78;_T7= _T6->f1;_T8= (int*)_T7;_T9= *_T8;switch(_T9){case 23: _TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T78;_TB= _TA->f1;_TC= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TB;_TD= _TC->f1;_TE= _TD.KnownDatatypefield;_TF= _TE.tag;if(_TF!=2)goto _TL3A;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T78;_T10= _T7D->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T7E=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T10;_T11= _T7E->f1;_T12= _T11.KnownDatatypefield;_T13= _T12.val;_T7C= _T13.f1;}}{struct Cyc_Absyn_Datatypefield*tuf=_T7C;_T14= tuf;_T15= _T14->typs;
# 266
if(_T15!=0)goto _TL3C;_T16= leafval;
return _T16;_TL3C: _T17= tuf;{
struct Cyc_List_List*tqts=_T17->typs;_T18= 
Cyc_List_length(tqts);_T19= _T18 + 1;{unsigned sz=(unsigned)_T19;{unsigned _T7D=sz;_T1C= _check_times(_T7D,sizeof(void*));{void**_T7E=_cycalloc(_T1C);{unsigned _T7F=_T7D;unsigned i;i= 0;_TL41: if(i < _T7F)goto _TL3F;else{goto _TL40;}_TL3F: _T1D= i;_T1E= fenv;
# 271
_T7E[_T1D]= _T1E->unknown_all;i= i + 1;goto _TL41;_TL40:;}_T1B= (void**)_T7E;}_T1A= 
# 270
_tag_fat(_T1B,sizeof(void*),_T7D);}{struct _fat_ptr d=_T1A;_T1F= d;_T20= _check_fat_subscript(_T1F,sizeof(void*),0);_T21= (void**)_T20;
# 273
*_T21= leafval;{
int i=1;_TL45: _T22= i;_T23= (unsigned)_T22;_T24= sz;if(_T23 < _T24)goto _TL43;else{goto _TL44;}
_TL43: _T25= d;_T26= _T25.curr;_T27= (void**)_T26;_T28= i;_T29= fenv;_T2A= (intptr_t)0;_T2B= no_init_bits_only;_T2C= _check_null(tqts);_T2D= _T2C->hd;_T2E= (struct _tuple16*)_T2D;_T2F= *_T2E;_T30= _T2F.f1;_T31= leafval;({__typeof__(Cyc_CfFlowInfo_i_typ_to_absrval(_T29,_T2A,_T2B,_T30,_T31))_T7D=Cyc_CfFlowInfo_i_typ_to_absrval(_T29,_T2A,_T2B,_T30,_T31);_T27[_T28]= _T7D;});_T32= tqts;
tqts= _T32->tl;
# 274
i= i + 1;goto _TL45;_TL44:;}{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T7D=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T7D->tag= 6;
# 278
_T7D->f1.is_union= (intptr_t)0;_T7D->f1.fieldnum= - 1;_T7D->f2= d;_T33= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T7D;}_T34= (void*)_T33;return _T34;}}}}_TL3A: goto _LLF;case 24:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T78;_T35= _T7D->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T7E=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T35;_T7B= _T7E->f1;}_T7C= _T7D->f2;}{union Cyc_Absyn_AggrInfo info=_T7B;struct Cyc_List_List*targs=_T7C;
# 281
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T36= ad;_T37= _T36->impl;
if(_T37!=0)goto _TL46;goto _LL0;_TL46: _T38= ad;_T39= _T38->impl;{
# 284
struct Cyc_List_List*fields=_T39->fields;
if(targs!=0)goto _TL48;_T3A= ad;_T7A= _T3A->kind;_T7C= fields;goto _LL8;_TL48:{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T7D=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T7D->tag= 6;_T3C= ad;_T3D= _T3C->kind;_T3E= (int)_T3D;_T3F= _T3E==1;
# 287
_T7D->f1.is_union= (intptr_t)_T3F;_T7D->f1.fieldnum= - 1;_T40= fenv;_T41= ad;_T42= _T41->tvs;_T43= targs;_T44= fields;_T45= ad;_T46= _T45->kind;_T47= (int)_T46;_T48= _T47==1;_T49= (intptr_t)_T48;_T4A= leafval;
({__typeof__(Cyc_CfFlowInfo_substitute_aggrfields_to_aggrdict(_T40,_T42,_T43,_T44,_T49,_T4A))_T7E=Cyc_CfFlowInfo_substitute_aggrfields_to_aggrdict(_T40,_T42,_T43,_T44,_T49,_T4A);_T7D->f2= _T7E;});_T3B= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T7D;}_T4B= (void*)_T3B;
# 287
return _T4B;}}case 5: _T4C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T78;_T4D= _T4C->f2;if(_T4D==0)goto _TL4A;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T78;_T4E= _T7D->f2;{struct Cyc_List_List _T7E=*_T4E;_T4F= _T7E.hd;_T7C= (void*)_T4F;}}{void*t=_T7C;_T50= leafval;
# 306
return _T50;}_TL4A: goto _LLF;default: goto _LLF;};case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T7D=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T78;_T7A= _T7D->f1;_T7C= _T7D->f3;}_LL8: {enum Cyc_Absyn_AggrKind k=_T7A;struct Cyc_List_List*fs=_T7C;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T7D=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T7D->tag= 6;_T52= k;_T53= (int)_T52;_T54= _T53==1;
# 293
_T7D->f1.is_union= (intptr_t)_T54;_T7D->f1.fieldnum= - 1;_T55= fenv;_T56= fs;_T57= k;_T58= (int)_T57;_T59= _T58==1;_T5A= (intptr_t)_T59;_T5B= leafval;
({__typeof__(Cyc_CfFlowInfo_aggrfields_to_aggrdict(_T55,_T56,_T5A,_T5B))_T7E=Cyc_CfFlowInfo_aggrfields_to_aggrdict(_T55,_T56,_T5A,_T5B);_T7D->f2= _T7E;});_T51= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T7D;}_T5C= (void*)_T51;
# 293
return _T5C;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T7D=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T78;_T5D= _T7D->f1;_T7C= _T5D.elt_type;_T5E= _T7D->f1;_T79= _T5E.zero_term;}{void*et=_T7C;void*zeroterm=_T79;_T5F= (intptr_t)0;_T60= zeroterm;_T61= 
# 297
Cyc_Tcutil_force_type2bool(_T5F,_T60);if(!_T61)goto _TL4C;_T63= allow_zeroterm;
# 300
if(!_T63)goto _TL4E;_T64= no_init_bits_only;if(_T64)goto _TL4E;else{goto _TL50;}_TL50: _T65= Cyc_Tcutil_is_bits_only_type(et);if(!_T65)goto _TL4E;_T66= fenv;_T62= _T66->unknown_all;goto _TL4F;_TL4E: _T62= leafval;_TL4F: return _T62;_TL4C: goto _LL0;}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T7D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T78;_T67= _T7D->f1;_T68= _T67.ptr_atts;_T7C= _T68.nullable;}{void*nbl=_T7C;_T69= (intptr_t)0;_T6A= nbl;_T6B= 
# 309
Cyc_Tcutil_force_type2bool(_T69,_T6A);if(_T6B)goto _TL51;else{goto _TL53;}
_TL53: _T6C= leafval;_T6D= (int*)_T6C;_T6E= *_T6D;if(_T6E!=2)goto _TL54;_T6F= leafval;_T70= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T6F;_T71= _T70->f1;if(_T71!=Cyc_CfFlowInfo_AllIL)goto _TL56;_T72= fenv;_T73= _T72->notzeroall;
# 312
return _T73;_TL56: goto _LL14;_TL54: _LL14: goto _LL11;_LL11: goto _TL52;_TL51: _TL52: goto _LL0;}default: _LLF: goto _LL0;}_LL0:;}_T75= no_init_bits_only;
# 322
if(_T75)goto _TL58;else{goto _TL5A;}_TL5A: _T76= Cyc_Tcutil_is_bits_only_type(t);if(!_T76)goto _TL58;_T77= fenv;_T74= _T77->unknown_all;goto _TL59;_TL58: _T74= leafval;_TL59: return _T74;}
# 325
void*Cyc_CfFlowInfo_typ_to_absrval(struct Cyc_CfFlowInfo_FlowEnv*fenv,void*t,intptr_t no_init_bits_only,void*leafval){struct Cyc_CfFlowInfo_FlowEnv*_T0;intptr_t _T1;intptr_t _T2;void*_T3;void*_T4;void*_T5;_T0= fenv;_T1= (intptr_t)1;_T2= no_init_bits_only;_T3= t;_T4= leafval;_T5= 
Cyc_CfFlowInfo_i_typ_to_absrval(_T0,_T1,_T2,_T3,_T4);return _T5;}
# 331
intptr_t Cyc_CfFlowInfo_is_unique_consumed(struct Cyc_Absyn_Exp*e,int env_iteration,void*r,intptr_t*needs_unconsume){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;intptr_t*_T5;intptr_t _T6;intptr_t _T7;void*_T8;struct Cyc_CfFlowInfo_UnionRInfo _T9;struct Cyc_CfFlowInfo_UnionRInfo _TA;intptr_t _TB;int _TC;int _TD;struct _fat_ptr _TE;int _TF;unsigned _T10;unsigned _T11;struct Cyc_Absyn_Exp*_T12;int _T13;struct _fat_ptr _T14;unsigned char*_T15;void**_T16;void**_T17;int _T18;void*_T19;intptr_t*_T1A;intptr_t _T1B;intptr_t _T1C;intptr_t _T1D;struct Cyc_Absyn_Exp*_T1E;int _T1F;struct _fat_ptr _T20;int _T21;unsigned char*_T22;void**_T23;void*_T24;intptr_t*_T25;intptr_t _T26;void*_T27;void*_T28;intptr_t _T29;intptr_t _T2A;struct _fat_ptr _T2B;intptr_t _T2C;void*_T2D;int _T2E;void*_T2F;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 7: _T3= r;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T30=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T3;_T2F= _T30->f1;_T2E= _T30->f2;_T4= _T30->f3;_T2D= (void*)_T4;_T2C= _T30->f4;}{struct Cyc_Absyn_Exp*consumer=_T2F;int iteration=_T2E;void*r=_T2D;intptr_t local=_T2C;
# 334
if(consumer!=e)goto _TL5C;if(iteration!=env_iteration)goto _TL5C;_T5= needs_unconsume;
*_T5= (intptr_t)1;_T6= (intptr_t)0;
return _T6;_TL5C: _T7= (intptr_t)1;
# 338
return _T7;}case 6: _T8= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T30=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T8;_T9= _T30->f1;_T2C= _T9.is_union;_TA= _T30->f1;_T2E= _TA.fieldnum;_T2B= _T30->f2;}{intptr_t is_union=_T2C;int field_no=_T2E;struct _fat_ptr d=_T2B;_TB= is_union;
# 341
if(_TB)goto _TL61;else{goto _TL60;}_TL61: _TC= field_no;_TD= - 1;if(_TC==_TD)goto _TL60;else{goto _TL5E;}
_TL60: _TE= d;{unsigned sz=_get_fat_size(_TE,sizeof(void*));{
int i=0;_TL65: _TF= i;_T10= (unsigned)_TF;_T11= sz;if(_T10 < _T11)goto _TL63;else{goto _TL64;}
_TL63: _T12= e;_T13= env_iteration;_T14= d;_T15= _T14.curr;_T16= (void**)_T15;_T17= _check_null(_T16);_T18= i;_T19= _T17[_T18];_T1A= needs_unconsume;_T1B= Cyc_CfFlowInfo_is_unique_consumed(_T12,_T13,_T19,_T1A);if(!_T1B)goto _TL66;_T1C= (intptr_t)1;
return _T1C;_TL66:
# 343
 i= i + 1;goto _TL65;_TL64:;}_T1D= (intptr_t)0;
# 346
return _T1D;}
# 348
_TL5E: _T1E= e;_T1F= env_iteration;_T20= d;_T21= field_no;_T22= _check_fat_subscript(_T20,sizeof(void*),_T21);_T23= (void**)_T22;_T24= *_T23;_T25= needs_unconsume;_T26= Cyc_CfFlowInfo_is_unique_consumed(_T1E,_T1F,_T24,_T25);return _T26;}case 8: _T27= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T30=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T27;_T28= _T30->f2;_T2F= (void*)_T28;}{void*r=_T2F;_T29= 
# 351
Cyc_CfFlowInfo_is_unique_consumed(e,env_iteration,r,needs_unconsume);return _T29;}default: _T2A= (intptr_t)0;
# 354
return _T2A;};}
# 360
void*Cyc_CfFlowInfo_make_unique_unconsumed(struct Cyc_CfFlowInfo_FlowEnv*fenv,void*r){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;void**_T9;unsigned _TA;unsigned _TB;struct _fat_ptr _TC;unsigned char*_TD;void**_TE;void**_TF;unsigned _T10;int _T11;int _T12;unsigned _T13;unsigned _T14;struct _fat_ptr _T15;unsigned char*_T16;void**_T17;int _T18;struct Cyc_CfFlowInfo_FlowEnv*_T19;struct _fat_ptr _T1A;unsigned char*_T1B;void**_T1C;void**_T1D;int _T1E;void*_T1F;struct _fat_ptr _T20;unsigned char*_T21;void**_T22;int _T23;void*_T24;struct _fat_ptr _T25;unsigned char*_T26;void**_T27;int _T28;void*_T29;intptr_t _T2A;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T2B;void*_T2C;void*_T2D;void*_T2E;void*_T2F;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T30;void*_T31;void*_T32;void*_T33;struct Cyc_Absyn_Vardecl*_T34;struct _fat_ptr _T35;struct Cyc_CfFlowInfo_UnionRInfo _T36;intptr_t _T37;void*_T38;int _T39;void*_T3A;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 7: _T3= r;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T3B=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T3;_T3A= _T3B->f1;_T39= _T3B->f2;_T4= _T3B->f3;_T38= (void*)_T4;_T37= _T3B->f4;}{struct Cyc_Absyn_Exp*consumer=_T3A;int iteration=_T39;void*r=_T38;intptr_t local=_T37;_T5= r;
# 363
return _T5;}case 6: _T6= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T3B=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T6;_T36= _T3B->f1;_T35= _T3B->f2;}{struct Cyc_CfFlowInfo_UnionRInfo uinfo=_T36;struct _fat_ptr d=_T35;_T7= d;{
# 366
unsigned sz=_get_fat_size(_T7,sizeof(void*));
intptr_t change=(intptr_t)0;{unsigned _T3B=sz;_TA= _check_times(_T3B,sizeof(void*));{void**_T3C=_cycalloc(_TA);{unsigned _T3D=_T3B;unsigned i;i= 0;_TL6C: if(i < _T3D)goto _TL6A;else{goto _TL6B;}_TL6A: _TB= i;_TC= d;_TD= _TC.curr;_TE= (void**)_TD;_TF= 
# 369
_check_null(_TE);_T10= i;_T11= (int)_T10;_T3C[_TB]= _TF[_T11];i= i + 1;goto _TL6C;_TL6B:;}_T9= (void**)_T3C;}_T8= 
# 368
_tag_fat(_T9,sizeof(void*),_T3B);}{struct _fat_ptr d2=_T8;{
# 371
int i=0;_TL70: _T12= i;_T13= (unsigned)_T12;_T14= sz;if(_T13 < _T14)goto _TL6E;else{goto _TL6F;}
_TL6E: _T15= d2;_T16= _T15.curr;_T17= (void**)_T16;_T18= i;_T19= fenv;_T1A= d;_T1B= _T1A.curr;_T1C= (void**)_T1B;_T1D= _check_null(_T1C);_T1E= i;_T1F= _T1D[_T1E];({__typeof__(Cyc_CfFlowInfo_make_unique_unconsumed(_T19,_T1F))_T3B=Cyc_CfFlowInfo_make_unique_unconsumed(_T19,_T1F);_T17[_T18]= _T3B;});_T20= d2;_T21= _T20.curr;_T22= (void**)_T21;_T23= i;_T24= _T22[_T23];_T25= d;_T26= _T25.curr;_T27= (void**)_T26;_T28= i;_T29= _T27[_T28];
if(_T24==_T29)goto _TL71;
change= (intptr_t)1;goto _TL72;_TL71: _TL72:
# 371
 i= i + 1;goto _TL70;_TL6F:;}_T2A= change;
# 376
if(!_T2A)goto _TL73;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T3B=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T3B->tag= 6;
_T3B->f1= uinfo;_T3B->f2= d2;_T2B= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T3B;}_T2C= (void*)_T2B;return _T2C;
# 379
_TL73: _T2D= r;return _T2D;}}}case 8: _T2E= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T3B=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T2E;_T34= _T3B->f1;_T2F= _T3B->f2;_T3A= (void*)_T2F;}{struct Cyc_Absyn_Vardecl*n=_T34;void*r2=_T3A;
# 382
void*r3=Cyc_CfFlowInfo_make_unique_unconsumed(fenv,r2);
if(r3==r2)goto _TL75;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T3B=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T3B->tag= 8;
_T3B->f1= n;_T3B->f2= r3;_T30= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T3B;}_T31= (void*)_T30;return _T31;_TL75: _T32= r;
return _T32;}default: _T33= r;
# 388
return _T33;};}
# 394
void*Cyc_CfFlowInfo_make_unique_consumed(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_List_List*aqb,void*t,struct Cyc_Absyn_Exp*consumer,int iteration,void*r,intptr_t local_alias){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;void*_T5;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T6;void*_T7;void*_T8;void*_T9;int*_TA;unsigned _TB;void*_TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;int _T10;void*_T11;int*_T12;int _T13;void*_T14;void*_T15;void*_T16;struct Cyc_Absyn_Aggrdecl*_T17;struct Cyc_Absyn_AggrdeclImpl*_T18;void*_T19;struct Cyc_Absyn_Aggrdecl*_T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;void*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;void**_T24;unsigned _T25;unsigned _T26;struct _fat_ptr _T27;unsigned char*_T28;void**_T29;void**_T2A;unsigned _T2B;int _T2C;int _T2D;int _T2E;unsigned _T2F;unsigned _T30;struct Cyc_List_List*_T31;void*_T32;struct _fat_ptr*_T33;struct _fat_ptr _T34;unsigned _T35;struct _fat_ptr _T36;unsigned char*_T37;void**_T38;int _T39;struct Cyc_CfFlowInfo_FlowEnv*_T3A;struct Cyc_List_List*_T3B;void*_T3C;struct Cyc_Absyn_Exp*_T3D;int _T3E;struct _fat_ptr _T3F;int _T40;unsigned char*_T41;void**_T42;void*_T43;intptr_t _T44;struct Cyc_List_List*_T45;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T46;void*_T47;struct Cyc_List_List*_T48;void*_T49;intptr_t _T4A;intptr_t _T4B;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T4C;void*_T4D;void*_T4E;{struct _tuple13 _T4F;
# 396
({__typeof__(Cyc_Absyn_compress(t))_T50=Cyc_Absyn_compress(t);_T4F.f0= _T50;});_T4F.f1= r;_T0= _T4F;}{struct _tuple13 _T4F=_T0;struct Cyc_List_List*_T50;enum Cyc_Absyn_AggrKind _T51;struct _fat_ptr _T52;struct Cyc_CfFlowInfo_UnionRInfo _T53;union Cyc_Absyn_AggrInfo _T54;void*_T55;struct Cyc_Absyn_Vardecl*_T56;_T1= _T4F.f1;_T2= (int*)_T1;_T3= *_T2;if(_T3!=8)goto _TL77;_T4= _T4F.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T57=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T4;_T56= _T57->f1;_T5= _T57->f2;_T55= (void*)_T5;}{struct Cyc_Absyn_Vardecl*s=_T56;void*r2=_T55;
# 398
void*r3=Cyc_CfFlowInfo_make_unique_consumed(fenv,aqb,t,consumer,iteration,r2,local_alias);
if(r3==r2)goto _TL79;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T57=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T57->tag= 8;
_T57->f1= s;_T57->f2= r3;_T6= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T57;}_T7= (void*)_T6;return _T7;_TL79: _T8= r;
return _T8;}_TL77: _T9= _T4F.f0;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 0: _TC= _T4F.f0;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=24)goto _TL7C;_T11= _T4F.f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=6)goto _TL7E;_T14= _T4F.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T57=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T14;_T15= _T57->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T58=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T15;_T54= _T58->f1;}}_T16= _T4F.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T57=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T16;_T53= _T57->f1;_T52= _T57->f2;}{union Cyc_Absyn_AggrInfo info=_T54;struct Cyc_CfFlowInfo_UnionRInfo b=_T53;struct _fat_ptr d=_T52;
# 403
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T17= ad;_T18= _T17->impl;
if(_T18!=0)goto _TL80;_T19= r;
return _T19;_TL80: _T1A= ad;_T51= _T1A->kind;_T1B= ad;_T1C= _T1B->impl;_T50= _T1C->fields;_T53= b;_T52= d;goto _LL6;}_TL7E: goto _LL7;_TL7C: goto _LL7;case 7: _T1D= _T4F.f1;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=6)goto _TL82;_T20= _T4F.f0;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T57=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T20;_T51= _T57->f1;_T50= _T57->f3;}_T21= _T4F.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T57=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T21;_T53= _T57->f1;_T52= _T57->f2;}_LL6:{enum Cyc_Absyn_AggrKind k=_T51;struct Cyc_List_List*fs=_T50;struct Cyc_CfFlowInfo_UnionRInfo b=_T53;struct _fat_ptr d=_T52;_T23= d;{unsigned _T57=
# 410
_get_fat_size(_T23,sizeof(void*));_T25= _check_times(_T57,sizeof(void*));{void**_T58=_cycalloc(_T25);{unsigned _T59=_T57;unsigned i;i= 0;_TL87: if(i < _T59)goto _TL85;else{goto _TL86;}_TL85: _T26= i;_T27= d;_T28= _T27.curr;_T29= (void**)_T28;_T2A= _check_null(_T29);_T2B= i;_T2C= (int)_T2B;_T58[_T26]= _T2A[_T2C];i= i + 1;goto _TL87;_TL86:;}_T24= (void**)_T58;}_T22= 
# 408
_tag_fat(_T24,sizeof(void*),_T57);}{struct _fat_ptr d2=_T22;_T2D= 
# 412
Cyc_List_length(fs);{unsigned sz=(unsigned)_T2D;{
int i=0;_TL8B: _T2E= i;_T2F= (unsigned)_T2E;_T30= sz;if(_T2F < _T30)goto _TL89;else{goto _TL8A;}
_TL89: _T31= _check_null(fs);_T32= _T31->hd;{struct Cyc_Absyn_Aggrfield*_T57=(struct Cyc_Absyn_Aggrfield*)_T32;void*_T58;struct _fat_ptr*_T59;{struct Cyc_Absyn_Aggrfield _T5A=*_T57;_T59= _T5A.name;_T58= _T5A.type;}{struct _fat_ptr*n=_T59;void*t2=_T58;_T33= n;_T34= *_T33;_T35= 
_get_fat_size(_T34,sizeof(char));if(_T35==1U)goto _TL8C;_T36= d2;_T37= _T36.curr;_T38= (void**)_T37;_T39= i;_T3A= fenv;_T3B= aqb;_T3C= t2;_T3D= consumer;_T3E= iteration;_T3F= d;_T40= i;_T41= _check_fat_subscript(_T3F,sizeof(void*),_T40);_T42= (void**)_T41;_T43= *_T42;_T44= local_alias;
({__typeof__(Cyc_CfFlowInfo_make_unique_consumed(_T3A,_T3B,_T3C,_T3D,_T3E,_T43,_T44))_T5A=Cyc_CfFlowInfo_make_unique_consumed(_T3A,_T3B,_T3C,_T3D,_T3E,_T43,_T44);_T38[_T39]= _T5A;});goto _TL8D;_TL8C: _TL8D:;}}
# 413
i= i + 1;_T45= fs;fs= _T45->tl;goto _TL8B;_TL8A:;}{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T57=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T57->tag= 6;
# 418
_T57->f1= b;_T57->f2= d2;_T46= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T57;}_T47= (void*)_T46;return _T47;}}}_TL82: goto _LL7;default: _LL7: _T48= aqb;_T49= t;_T4A= (intptr_t)0;_T4B= 
# 420
Cyc_Tcutil_is_noalias_pointer(_T48,_T49,_T4A);if(!_T4B)goto _TL8E;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T57=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct));_T57->tag= 7;
_T57->f1= consumer;_T57->f2= iteration;_T57->f3= r;_T57->f4= local_alias;_T4C= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T57;}_T4D= (void*)_T4C;return _T4D;_TL8E: _T4E= r;
return _T4E;};}}struct _tuple17{struct Cyc_CfFlowInfo_Place*f0;uintptr_t f1;};
# 426
static intptr_t Cyc_CfFlowInfo_prefix_of_member(struct Cyc_CfFlowInfo_Place*place,struct Cyc_Dict_Dict set){struct _tuple17 _T0;struct Cyc_Iter_Iter _T1;struct _tuple17*_T2;void*_T3;intptr_t _T4;struct _tuple17 _T5;struct Cyc_CfFlowInfo_Place*_T6;struct Cyc_CfFlowInfo_Place*_T7;int _T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct _RegionHandle _TF=_new_region(0U,"r");struct _RegionHandle*r=& _TF;_push_region(r);{struct _tuple17 _T10;
# 429
_T10.f0= place;_T10.f1= (uintptr_t)0U;_T0= _T10;}{struct _tuple17 elem=_T0;
struct Cyc_Iter_Iter iter=Cyc_Dict_make_iter(r,set);
_TL90: _T1= iter;_T2= & elem;_T3= (void*)_T2;_T4= Cyc_Iter_next(_T1,_T3);if(_T4)goto _TL91;else{goto _TL92;}
_TL91: _T5= elem;{struct Cyc_CfFlowInfo_Place*place2=_T5.f0;_T6= place;{
struct Cyc_CfFlowInfo_Place _T10=*_T6;struct Cyc_List_List*_T11;void*_T12;_T12= _T10.root;_T11= _T10.path;{void*root1=_T12;struct Cyc_List_List*fs1=_T11;_T7= place2;{
struct Cyc_CfFlowInfo_Place _T13=*_T7;struct Cyc_List_List*_T14;void*_T15;_T15= _T13.root;_T14= _T13.path;{void*root2=_T15;struct Cyc_List_List*fs2=_T14;_T8= 
Cyc_CfFlowInfo_root_cmp(root1,root2);if(_T8==0)goto _TL93;goto _TL90;_TL93:
# 437
 _TL98: if(fs1!=0)goto _TL99;else{goto _TL97;}_TL99: if(fs2!=0)goto _TL96;else{goto _TL97;}
_TL96: _T9= fs1;_TA= _T9->hd;_TB= fs2;_TC= _TB->hd;if(_TA==_TC)goto _TL9A;goto _TL97;_TL9A: _TD= fs1;
# 437
fs1= _TD->tl;_TE= fs2;fs2= _TE->tl;goto _TL98;_TL97:
# 440
 if(fs1!=0)goto _TL9C;{intptr_t _T16=(intptr_t)1;_npop_handler(0);return _T16;}_TL9C:;}}}}}goto _TL90;_TL92: {intptr_t _T10=(intptr_t)0;_npop_handler(0);return _T10;}}_pop_region();}struct Cyc_CfFlowInfo_EscPile{struct Cyc_List_List*places;};int  __attribute__((weak )) Cyc_CfFlowInfo_place_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_CfFlowInfo_place_cmp((struct Cyc_CfFlowInfo_Place*)a0,(struct Cyc_CfFlowInfo_Place*)a1);}const struct _CycFn Cyc_CfFlowInfo_place_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_CfFlowInfo_place_cmp__entry,(void(*)(void))Cyc_CfFlowInfo_place_cmp};
# 451
static void Cyc_CfFlowInfo_add_place(struct Cyc_CfFlowInfo_EscPile*pile,struct Cyc_CfFlowInfo_Place*place){const struct _CycFn*_T0;struct Cyc_CfFlowInfo_EscPile*_T1;struct Cyc_List_List*_T2;struct Cyc_CfFlowInfo_Place*_T3;void*_T4;intptr_t _T5;struct Cyc_CfFlowInfo_EscPile*_T6;struct Cyc_List_List*_T7;struct Cyc_CfFlowInfo_EscPile*_T8;_T0= & Cyc_CfFlowInfo_place_cmp__fn;_T1= pile;_T2= _T1->places;_T3= place;_T4= (void*)_T3;_T5= 
# 454
Cyc_List_mem(_T0,_T2,_T4);if(_T5)goto _TL9E;else{goto _TLA0;}
_TLA0: _T6= pile;{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));_T9->hd= place;_T8= pile;_T9->tl= _T8->places;_T7= (struct Cyc_List_List*)_T9;}_T6->places= _T7;goto _TL9F;_TL9E: _TL9F:;}
# 458
static void Cyc_CfFlowInfo_add_places(struct Cyc_CfFlowInfo_EscPile*pile,void*r){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;void*_T7;void*_T8;int _T9;unsigned _TA;struct _fat_ptr _TB;unsigned _TC;struct Cyc_CfFlowInfo_EscPile*_TD;struct _fat_ptr _TE;unsigned char*_TF;void**_T10;void**_T11;int _T12;void*_T13;struct _fat_ptr _T14;struct Cyc_CfFlowInfo_UnionRInfo _T15;struct Cyc_CfFlowInfo_Place*_T16;void*_T17;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 7: _T3= r;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T18=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T3;_T4= _T18->f3;_T17= (void*)_T4;}{void*r=_T17;_T17= r;goto _LL4;}case 8: _T5= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T18=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T5;_T6= _T18->f2;_T17= (void*)_T6;}_LL4: {void*r=_T17;
# 463
Cyc_CfFlowInfo_add_places(pile,r);
return;}case 4: _T7= r;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T18=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T7;_T16= _T18->f1;}{struct Cyc_CfFlowInfo_Place*p=_T16;
# 466
Cyc_CfFlowInfo_add_place(pile,p);
return;}case 6: _T8= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T18=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T8;_T15= _T18->f1;_T14= _T18->f2;}{struct Cyc_CfFlowInfo_UnionRInfo b=_T15;struct _fat_ptr d=_T14;{
# 470
int i=0;_TLA5: _T9= i;_TA= (unsigned)_T9;_TB= d;_TC= _get_fat_size(_TB,sizeof(void*));if(_TA < _TC)goto _TLA3;else{goto _TLA4;}
_TLA3: _TD= pile;_TE= d;_TF= _TE.curr;_T10= (void**)_TF;_T11= _check_null(_T10);_T12= i;_T13= _T11[_T12];Cyc_CfFlowInfo_add_places(_TD,_T13);
# 470
i= i + 1;goto _TLA5;_TLA4:;}
# 472
return;}default:
# 475
 return;};}
# 482
static void*Cyc_CfFlowInfo_insert_place_inner(void*new_val,void*old_val){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_CfFlowInfo_UnionRInfo _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;void**_T7;unsigned _T8;unsigned _T9;void*_TA;struct _fat_ptr _TB;unsigned _TC;int _TD;unsigned char*_TE;void**_TF;void*_T10;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T11;void*_T12;void*_T13;void*_T14;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T15;void*_T16;void*_T17;void*_T18;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T19;void*_T1A;void*_T1B;struct Cyc_Absyn_Vardecl*_T1C;void*_T1D;int _T1E;void*_T1F;struct _fat_ptr _T20;intptr_t _T21;_T0= old_val;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 6: _T3= old_val;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T22=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T3;_T4= _T22->f1;_T21= _T4.is_union;_T20= _T22->f2;}{intptr_t is_union=_T21;struct _fat_ptr d=_T20;_T6= d;{unsigned _T22=
# 487
_get_fat_size(_T6,sizeof(void*));_T8= _check_times(_T22,sizeof(void*));{void**_T23=_cycalloc(_T8);{unsigned _T24=_T22;unsigned i;i= 0;_TLAA: if(i < _T24)goto _TLA8;else{goto _TLA9;}_TLA8: _T9= i;_TA= new_val;_TB= d;_TC= i;_TD= (int)_TC;_TE= _check_fat_subscript(_TB,sizeof(void*),_TD);_TF= (void**)_TE;_T10= *_TF;({__typeof__(Cyc_CfFlowInfo_insert_place_inner(_TA,_T10))_T25=Cyc_CfFlowInfo_insert_place_inner(_TA,_T10);_T23[_T9]= _T25;});i= i + 1;goto _TLAA;_TLA9:;}_T7= (void**)_T23;}_T5= 
# 485
_tag_fat(_T7,sizeof(void*),_T22);}{struct _fat_ptr d2=_T5;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T22=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T22->tag= 6;
# 491
_T22->f1.is_union= is_union;_T22->f1.fieldnum= - 1;_T22->f2= d2;_T11= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T22;}_T12= (void*)_T11;return _T12;}}case 7: _T13= old_val;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T22=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T13;_T1F= _T22->f1;_T1E= _T22->f2;_T14= _T22->f3;_T1D= (void*)_T14;_T21= _T22->f4;}{struct Cyc_Absyn_Exp*e=_T1F;int i=_T1E;void*rval=_T1D;intptr_t l=_T21;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T22=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct));_T22->tag= 7;
# 493
_T22->f1= e;_T22->f2= i;({__typeof__(Cyc_CfFlowInfo_insert_place_inner(new_val,rval))_T23=Cyc_CfFlowInfo_insert_place_inner(new_val,rval);_T22->f3= _T23;});_T22->f4= l;_T15= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T22;}_T16= (void*)_T15;return _T16;}case 8: _T17= old_val;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T22=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T17;_T1C= _T22->f1;_T18= _T22->f2;_T1F= (void*)_T18;}{struct Cyc_Absyn_Vardecl*n=_T1C;void*rval=_T1F;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T22=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T22->tag= 8;
# 495
_T22->f1= n;({__typeof__(Cyc_CfFlowInfo_insert_place_inner(new_val,rval))_T23=Cyc_CfFlowInfo_insert_place_inner(new_val,rval);_T22->f2= _T23;});_T19= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T22;}_T1A= (void*)_T19;return _T1A;}default: _T1B= new_val;
# 497
return _T1B;};}
# 503
static struct _fat_ptr Cyc_CfFlowInfo_aggr_dict_insert(struct _fat_ptr d,int n,void*rval){struct _fat_ptr _T0;int _T1;unsigned char*_T2;void**_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;void**_T7;unsigned _T8;unsigned _T9;struct _fat_ptr _TA;unsigned char*_TB;void**_TC;unsigned _TD;int _TE;struct _fat_ptr _TF;unsigned char*_T10;void**_T11;int _T12;struct _fat_ptr _T13;_T0= d;_T1= n;_T2= _check_fat_subscript(_T0,sizeof(void*),_T1);_T3= (void**)_T2;{
void*old_rval=*_T3;
# 506
if(old_rval!=rval)goto _TLAB;_T4= d;
return _T4;_TLAB: _T6= d;{unsigned _T14=
# 510
_get_fat_size(_T6,sizeof(void*));_T8= _check_times(_T14,sizeof(void*));{void**_T15=_cycalloc(_T8);{unsigned _T16=_T14;unsigned i;i= 0;_TLB0: if(i < _T16)goto _TLAE;else{goto _TLAF;}_TLAE: _T9= i;_TA= d;_TB= _TA.curr;_TC= (void**)_TB;_TD= i;_TE= (int)_TD;_T15[_T9]= _TC[_TE];i= i + 1;goto _TLB0;_TLAF:;}_T7= (void**)_T15;}_T5= 
# 508
_tag_fat(_T7,sizeof(void*),_T14);}{struct _fat_ptr res=_T5;_TF= res;_T10= _TF.curr;_T11= (void**)_T10;_T12= n;
# 512
_T11[_T12]= rval;_T13= res;
return _T13;}}}struct _tuple18{struct Cyc_List_List*f0;void*f1;};
# 521
static void*Cyc_CfFlowInfo_insert_place_outer(struct Cyc_List_List*path,void*old_val,void*new_val){void*_T0;struct _tuple18 _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;void*_T5;int*_T6;int _T7;void*_T8;int*_T9;unsigned _TA;struct Cyc_List_List*_TB;void*_TC;void*_TD;struct Cyc_CfFlowInfo_UnionRInfo _TE;struct Cyc_List_List*_TF;struct _fat_ptr _T10;int _T11;unsigned char*_T12;void**_T13;void*_T14;void*_T15;struct _fat_ptr _T16;unsigned char*_T17;void**_T18;struct _fat_ptr _T19;unsigned char*_T1A;void**_T1B;void*_T1C;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T1D;void*_T1E;void*_T1F;int*_T20;unsigned _T21;struct Cyc_List_List*_T22;void*_T23;void*_T24;void*_T25;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T26;void*_T27;void*_T28;int*_T29;int _T2A;void*_T2B;void*_T2C;void*_T2D;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T2E;void*_T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;
if(path!=0)goto _TLB1;_T0= 
Cyc_CfFlowInfo_insert_place_inner(new_val,old_val);return _T0;_TLB1:{struct _tuple18 _T32;
_T32.f0= path;_T32.f1= old_val;_T1= _T32;}{struct _tuple18 _T32=_T1;struct Cyc_Absyn_Vardecl*_T33;void*_T34;struct _fat_ptr _T35;intptr_t _T36;void*_T37;int _T38;_T2= _T32.f0;if(_T2==0)goto _TLB3;_T3= _T32.f0;_T4= (struct Cyc_List_List*)_T3;_T5= _T4->hd;_T6= (int*)_T5;_T7= *_T6;if(_T7!=0)goto _TLB5;_T8= _T32.f1;_T9= (int*)_T8;_TA= *_T9;switch(_TA){case 6: _TB= _T32.f0;{struct Cyc_List_List _T39=*_TB;_TC= _T39.hd;{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T3A=(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_TC;_T38= _T3A->f1;}_T37= _T39.tl;}_TD= _T32.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T39=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_TD;_TE= _T39->f1;_T36= _TE.is_union;_T35= _T39->f2;}{int i=_T38;struct Cyc_List_List*tl=_T37;intptr_t is_union=_T36;struct _fat_ptr d=_T35;_TF= tl;_T10= d;_T11= i;_T12= _check_fat_subscript(_T10,sizeof(void*),_T11);_T13= (void**)_T12;_T14= *_T13;_T15= new_val;{
# 526
void*new_child=Cyc_CfFlowInfo_insert_place_outer(_TF,_T14,_T15);
struct _fat_ptr new_d=Cyc_CfFlowInfo_aggr_dict_insert(d,i,new_child);_T16= new_d;_T17= _T16.curr;_T18= (void**)_T17;_T19= d;_T1A= _T19.curr;_T1B= (void**)_T1A;
if(_T18!=_T1B)goto _TLB8;_T1C= old_val;
return _T1C;_TLB8:{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T39=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T39->tag= 6;
_T39->f1.is_union= is_union;_T39->f1.fieldnum= - 1;_T39->f2= new_d;_T1D= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T39;}_T1E= (void*)_T1D;return _T1E;}}case 8: goto _LL5;default: goto _LL7;}goto _TLB6;_TLB5: _T1F= _T32.f1;_T20= (int*)_T1F;_T21= *_T20;switch(_T21){case 5: _T22= _T32.f0;{struct Cyc_List_List _T39=*_T22;_T37= _T39.tl;}_T23= _T32.f1;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T39=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T23;_T24= _T39->f1;_T34= (void*)_T24;}{struct Cyc_List_List*tl=_T37;void*rval=_T34;
# 532
void*new_rval=Cyc_CfFlowInfo_insert_place_outer(tl,rval,new_val);
if(new_rval!=rval)goto _TLBB;_T25= old_val;
return _T25;_TLBB:{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T39=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_T39->tag= 5;
_T39->f1= new_rval;_T26= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T39;}_T27= (void*)_T26;return _T27;}case 8: goto _LL5;default: goto _LL7;}_TLB6: goto _TLB4;_TLB3: _T28= _T32.f1;_T29= (int*)_T28;_T2A= *_T29;if(_T2A!=8)goto _TLBD;_LL5: _T2B= _T32.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T39=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T2B;_T33= _T39->f1;_T2C= _T39->f2;_T37= (void*)_T2C;}{struct Cyc_Absyn_Vardecl*n=_T33;void*rval=_T37;
# 537
void*new_rval=Cyc_CfFlowInfo_insert_place_outer(path,rval,new_val);
if(new_rval!=rval)goto _TLBF;_T2D= old_val;
return _T2D;_TLBF:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T39=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T39->tag= 8;
_T39->f1= n;_T39->f2= new_rval;_T2E= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T39;}_T2F= (void*)_T2E;return _T2F;}_TLBD: _LL7: _T30= 
# 542
_tag_fat("bad insert place",sizeof(char),17U);_T31= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T30,_T31);_TLB4:;}}struct _try_env99{int exit;void**v0;struct Cyc_Dict_Dict*v1;struct Cyc_CfFlowInfo_Place**v2;};static void _try_body99(void*env_void){void*_T0;struct _try_env99*_T1;void**_T2;struct _try_env99*_T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict _T5;struct _try_env99*_T6;struct Cyc_CfFlowInfo_Place**_T7;struct Cyc_CfFlowInfo_Place*_T8;_T0= env_void;{struct _try_env99*env=(struct _try_env99*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;
# 556
({__typeof__(Cyc_CfFlowInfo_lookup_place(_T5,_T8))_T9=Cyc_CfFlowInfo_lookup_place(_T5,_T8);*_T2= _T9;});_pop_handler();}}
# 550
static struct Cyc_Dict_Dict Cyc_CfFlowInfo_escape_these(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_CfFlowInfo_EscPile*pile,struct Cyc_Dict_Dict d){struct Cyc_CfFlowInfo_EscPile*_T0;struct Cyc_List_List*_T1;struct Cyc_CfFlowInfo_EscPile*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_CfFlowInfo_EscPile*_T5;struct Cyc_CfFlowInfo_EscPile*_T6;struct Cyc_List_List*_T7;void(*_T8)(void*env_void);struct _try_env99*_T9;int _TA;void*_TB;char**_TC;char*_TD;char*_TE;struct Cyc_CfFlowInfo_FlowEnv*_TF;struct Cyc_CfFlowInfo_FlowEnv*_T10;struct Cyc_CfFlowInfo_Place*_T11;struct Cyc_Dict_Dict _T12;void*_T13;struct Cyc_List_List*_T14;void*_T15;void*_T16;void*_T17;struct Cyc_Dict_Dict _T18;
_TLC1: _T0= pile;_T1= _T0->places;if(_T1!=0)goto _TLC2;else{goto _TLC3;}
_TLC2: _T2= pile;_T3= _T2->places;_T4= _T3->hd;{struct Cyc_CfFlowInfo_Place*place=(struct Cyc_CfFlowInfo_Place*)_T4;_T5= pile;_T6= pile;_T7= _T6->places;
_T5->places= _T7->tl;{
void*oldval;void*newval;{struct _try_env99 _T19;_T19.exit= 0;_T19.v0= & oldval;_T19.v1= & d;_T19.v2= & place;_T8= _try_body99;_T9= & _T19;_TA= _cyc_try(_T8,_T9);if(!_TA)goto _TLC4;_TB= Cyc_Core_get_exn_thrown();{void*_T1A=(void*)_TB;void*_T1B;_TC= (char**)_T1A;_TD= *_TC;_TE= Cyc_Dict_Absent;if(_TD!=_TE)goto _TLC6;goto _TLC1;_TLC6: _T1B= _T1A;{void*exn=_T1B;_rethrow(exn);};}goto _TLC5;_TLC4: _TLC5:;}{
# 562
enum Cyc_CfFlowInfo_InitLevel _T19=Cyc_CfFlowInfo_initlevel(fenv,d,oldval);if(_T19!=Cyc_CfFlowInfo_AllIL)goto _TLC8;_TF= fenv;
# 564
newval= _TF->esc_all;goto _LL5;_TLC8: _T10= fenv;
# 567
newval= _T10->esc_none;goto _LL5;_LL5:;}
# 571
Cyc_CfFlowInfo_add_places(pile,oldval);_T11= place;{
struct Cyc_CfFlowInfo_Place _T19=*_T11;struct Cyc_List_List*_T1A;void*_T1B;_T1B= _T19.root;_T1A= _T19.path;{void*root=_T1B;struct Cyc_List_List*path=_T1A;_T12= d;_T13= root;_T14= path;_T15= 
Cyc_Dict_lookup(d,root);_T16= newval;_T17= Cyc_CfFlowInfo_insert_place_outer(_T14,_T15,_T16);d= Cyc_Dict_insert(_T12,_T13,_T17);}}}}goto _TLC1;_TLC3: _T18= d;
# 575
return _T18;}struct Cyc_CfFlowInfo_InitlevelEnv{struct Cyc_Dict_Dict d;struct Cyc_List_List*seen;};
# 586
static enum Cyc_CfFlowInfo_InitLevel Cyc_CfFlowInfo_initlevel_approx(void*r){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;enum Cyc_CfFlowInfo_InitLevel _T5;void*_T6;void*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;void*_TA;enum Cyc_CfFlowInfo_InitLevel _TB;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= r;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_TC=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T3;_TB= _TC->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_TB;_TB= il;goto _LL4;}case 3: _T4= r;{struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_TC=(struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*)_T4;_TB= _TC->f1;}_LL4: {enum Cyc_CfFlowInfo_InitLevel il=_TB;_T5= il;
# 591
return _T5;}case 0: goto _LL8;case 1: _LL8:
# 594
 return 1U;case 7: _T6= r;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_TC=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T6;_T7= _TC->f3;_TA= (void*)_T7;}{void*r=_TA;
# 596
return 0U;}default:
# 599
 Cyc_CfFlowInfo_print_absrval(r);_T8= 
_tag_fat("initlevel_approx",sizeof(char),17U);_T9= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T8,_T9);};}
# 604
static enum Cyc_CfFlowInfo_InitLevel Cyc_CfFlowInfo_initlevel_rec(struct Cyc_CfFlowInfo_InitlevelEnv*env,void*r,enum Cyc_CfFlowInfo_InitLevel acc){enum Cyc_CfFlowInfo_InitLevel _T0;int _T1;void*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;enum Cyc_CfFlowInfo_InitLevel _T7;void*_T8;struct Cyc_CfFlowInfo_UnionRInfo _T9;struct Cyc_CfFlowInfo_UnionRInfo _TA;intptr_t _TB;struct _fat_ptr _TC;int _TD;int _TE;int _TF;unsigned _T10;unsigned _T11;struct Cyc_CfFlowInfo_InitlevelEnv*_T12;struct _fat_ptr _T13;unsigned char*_T14;void**_T15;void**_T16;int _T17;void*_T18;enum Cyc_CfFlowInfo_InitLevel _T19;int _T1A;struct Cyc_CfFlowInfo_InitlevelEnv*_T1B;struct _fat_ptr _T1C;int _T1D;unsigned char*_T1E;void**_T1F;void*_T20;enum Cyc_CfFlowInfo_InitLevel _T21;int _T22;void*_T23;struct _fat_ptr _T24;int _T25;unsigned _T26;unsigned _T27;struct Cyc_CfFlowInfo_InitlevelEnv*_T28;struct _fat_ptr _T29;unsigned char*_T2A;void**_T2B;void**_T2C;int _T2D;void*_T2E;enum Cyc_CfFlowInfo_InitLevel _T2F;void*_T30;const struct _CycFn*_T31;struct Cyc_CfFlowInfo_InitlevelEnv*_T32;struct Cyc_List_List*_T33;struct Cyc_CfFlowInfo_Place*_T34;void*_T35;intptr_t _T36;struct Cyc_CfFlowInfo_InitlevelEnv*_T37;struct Cyc_List_List*_T38;struct Cyc_CfFlowInfo_InitlevelEnv*_T39;struct Cyc_CfFlowInfo_InitlevelEnv*_T3A;struct Cyc_CfFlowInfo_InitlevelEnv*_T3B;struct Cyc_Dict_Dict _T3C;struct Cyc_CfFlowInfo_Place*_T3D;void*_T3E;struct Cyc_CfFlowInfo_InitlevelEnv*_T3F;struct Cyc_CfFlowInfo_InitlevelEnv*_T40;struct Cyc_List_List*_T41;struct Cyc_List_List*_T42;void*_T43;void*_T44;enum Cyc_CfFlowInfo_InitLevel _T45;
enum Cyc_CfFlowInfo_InitLevel this_ans;_T0= acc;_T1= (int)_T0;
# 607
if(_T1!=0)goto _TLCB;
return 0U;_TLCB:{struct _fat_ptr _T46;int _T47;intptr_t _T48;void*_T49;_T2= r;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 8: _T5= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T4A=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T5;_T6= _T4A->f2;_T49= (void*)_T6;}{void*r=_T49;_T7= 
# 611
Cyc_CfFlowInfo_initlevel_rec(env,r,acc);return _T7;}case 6: _T8= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T4A=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T8;_T9= _T4A->f1;_T48= _T9.is_union;_TA= _T4A->f1;_T47= _TA.fieldnum;_T46= _T4A->f2;}_TB= (intptr_t)_T48;if(!_TB)goto _TLCE;{intptr_t iu=_T48;int f=_T47;struct _fat_ptr d=_T46;_TC= d;{
# 616
unsigned sz=_get_fat_size(_TC,sizeof(void*));
this_ans= 0U;_TD= f;_TE= - 1;
if(_TD!=_TE)goto _TLD0;{
int i=0;_TLD5: _TF= i;_T10= (unsigned)_TF;_T11= sz;if(_T10 < _T11)goto _TLD3;else{goto _TLD4;}
_TLD3: _T12= env;_T13= d;_T14= _T13.curr;_T15= (void**)_T14;_T16= _check_null(_T15);_T17= i;_T18= _T16[_T17];_T19= Cyc_CfFlowInfo_initlevel_rec(_T12,_T18,1U);_T1A= (int)_T19;if(_T1A!=1)goto _TLD6;
this_ans= 1U;goto _TLD4;_TLD6:
# 619
 i= i + 1;goto _TLD5;_TLD4:;}goto _TLD1;
# 624
_TLD0: _T1B= env;_T1C= d;_T1D= f;_T1E= _check_fat_subscript(_T1C,sizeof(void*),_T1D);_T1F= (void**)_T1E;_T20= *_T1F;_T21= Cyc_CfFlowInfo_initlevel_rec(_T1B,_T20,1U);_T22= (int)_T21;if(_T22!=1)goto _TLD8;
this_ans= 1U;goto _TLD9;_TLD8: _TLD9: _TLD1: goto _LL0;}}_TLCE: _T23= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T4A=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T23;_T46= _T4A->f2;}{struct _fat_ptr d=_T46;_T24= d;{
# 628
unsigned sz=_get_fat_size(_T24,sizeof(void*));
this_ans= 1U;{
int i=0;_TLDD: _T25= i;_T26= (unsigned)_T25;_T27= sz;if(_T26 < _T27)goto _TLDB;else{goto _TLDC;}
_TLDB: _T28= env;_T29= d;_T2A= _T29.curr;_T2B= (void**)_T2A;_T2C= _check_null(_T2B);_T2D= i;_T2E= _T2C[_T2D];_T2F= this_ans;this_ans= Cyc_CfFlowInfo_initlevel_rec(_T28,_T2E,_T2F);
# 630
i= i + 1;goto _TLDD;_TLDC:;}goto _LL0;}}case 4: _T30= r;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T4A=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T30;_T49= _T4A->f1;}{struct Cyc_CfFlowInfo_Place*p=_T49;_T31= & Cyc_CfFlowInfo_place_cmp__fn;_T32= env;_T33= _T32->seen;_T34= p;_T35= (void*)_T34;_T36= 
# 634
Cyc_List_mem(_T31,_T33,_T35);if(!_T36)goto _TLDE;
this_ans= 1U;goto _TLDF;
# 637
_TLDE: _T37= env;{struct Cyc_List_List*_T4A=_cycalloc(sizeof(struct Cyc_List_List));_T4A->hd= p;_T39= env;_T4A->tl= _T39->seen;_T38= (struct Cyc_List_List*)_T4A;}_T37->seen= _T38;_T3A= env;_T3B= env;_T3C= _T3B->d;_T3D= p;_T3E= 
Cyc_CfFlowInfo_lookup_place(_T3C,_T3D);this_ans= Cyc_CfFlowInfo_initlevel_rec(_T3A,_T3E,1U);_T3F= env;_T40= env;_T41= _T40->seen;_T42= 
_check_null(_T41);_T3F->seen= _T42->tl;_TLDF: goto _LL0;}case 5: _T43= r;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T4A=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T43;_T44= _T4A->f1;_T49= (void*)_T44;}{void*r=_T49;
# 643
this_ans= Cyc_CfFlowInfo_initlevel_rec(env,r,1U);goto _LL0;}default:
# 646
 this_ans= Cyc_CfFlowInfo_initlevel_approx(r);goto _LL0;}_LL0:;}_T45= this_ans;
# 649
return _T45;}
# 652
enum Cyc_CfFlowInfo_InitLevel Cyc_CfFlowInfo_initlevel(struct Cyc_CfFlowInfo_FlowEnv*env,struct Cyc_Dict_Dict d,void*r){struct Cyc_CfFlowInfo_InitlevelEnv _T0;struct Cyc_CfFlowInfo_InitlevelEnv*_T1;struct Cyc_CfFlowInfo_InitlevelEnv*_T2;void*_T3;enum Cyc_CfFlowInfo_InitLevel _T4;{struct Cyc_CfFlowInfo_InitlevelEnv _T5;
_T5.d= d;_T5.seen= 0;_T0= _T5;}{struct Cyc_CfFlowInfo_InitlevelEnv env2=_T0;_T1= & env2;_T2= (struct Cyc_CfFlowInfo_InitlevelEnv*)_T1;_T3= r;_T4= 
# 655
Cyc_CfFlowInfo_initlevel_rec(_T2,_T3,1U);return _T4;}}
# 658
void*Cyc_CfFlowInfo_lookup_place(struct Cyc_Dict_Dict d,struct Cyc_CfFlowInfo_Place*place){struct Cyc_CfFlowInfo_Place*_T0;struct _tuple13 _T1;struct Cyc_List_List*_T2;void*_T3;int*_T4;unsigned _T5;void*_T6;void*_T7;void*_T8;void*_T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;struct _fat_ptr _TF;int _T10;unsigned char*_T11;void**_T12;void*_T13;int*_T14;int _T15;void*_T16;void*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_List_List*_T1A;void*_T1B;_T0= place;{
struct Cyc_CfFlowInfo_Place _T1C=*_T0;struct Cyc_List_List*_T1D;void*_T1E;_T1E= _T1C.root;_T1D= _T1C.path;{void*root=_T1E;struct Cyc_List_List*path=_T1D;
void*ans=Cyc_Dict_lookup(d,root);
# 662
_TLE3: if(path!=0)goto _TLE1;else{goto _TLE2;}
_TLE1: retry:{struct _tuple13 _T1F;
_T1F.f0= ans;_T2= path;_T1F.f1= _T2->hd;_T1= _T1F;}{struct _tuple13 _T1F=_T1;int _T20;struct _fat_ptr _T21;struct Cyc_CfFlowInfo_UnionRInfo _T22;void*_T23;_T3= _T1F.f0;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 8: _T6= _T1F.f0;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T24=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T6;_T7= _T24->f2;_T23= (void*)_T7;}{void*rval=_T23;
# 666
ans= rval;goto retry;}case 7: _T8= _T1F.f0;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T24=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T8;_T9= _T24->f3;_T23= (void*)_T9;}{void*rval=_T23;
# 670
ans= rval;goto retry;}case 6: _TA= _T1F.f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=0)goto _TLE5;_TD= _T1F.f0;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T24=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_TD;_T22= _T24->f1;_T21= _T24->f2;}_TE= _T1F.f1;{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T24=(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_TE;_T20= _T24->f1;}{struct Cyc_CfFlowInfo_UnionRInfo is_union=_T22;struct _fat_ptr d2=_T21;int fname=_T20;_TF= d2;_T10= fname;_T11= _check_fat_subscript(_TF,sizeof(void*),_T10);_T12= (void**)_T11;
# 673
ans= *_T12;goto _LL3;}_TLE5: goto _LLC;case 5: _T13= _T1F.f1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=1)goto _TLE7;_T16= _T1F.f0;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T24=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T16;_T17= _T24->f1;_T23= (void*)_T17;}{void*rval=_T23;
# 676
ans= rval;goto _LL3;}_TLE7: goto _LLC;default: _LLC: _T18= 
# 684
_tag_fat("bad lookup_place",sizeof(char),17U);_T19= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T18,_T19);}_LL3:;}_T1A= path;
# 662
path= _T1A->tl;goto _TLE3;_TLE2: _T1B= ans;
# 686
return _T1B;}}}
# 689
static intptr_t Cyc_CfFlowInfo_is_rval_unescaped(void*rval){void*_T0;int*_T1;unsigned _T2;intptr_t _T3;void*_T4;void*_T5;intptr_t _T6;void*_T7;void*_T8;intptr_t _T9;void*_TA;struct Cyc_CfFlowInfo_UnionRInfo _TB;struct Cyc_CfFlowInfo_UnionRInfo _TC;intptr_t _TD;int _TE;int _TF;struct _fat_ptr _T10;int _T11;unsigned char*_T12;void**_T13;void*_T14;intptr_t _T15;int _T16;intptr_t _T17;struct _fat_ptr _T18;int _T19;unsigned _T1A;unsigned _T1B;struct _fat_ptr _T1C;unsigned char*_T1D;void**_T1E;void**_T1F;int _T20;void*_T21;intptr_t _T22;intptr_t _T23;intptr_t _T24;intptr_t _T25;struct _fat_ptr _T26;int _T27;intptr_t _T28;void*_T29;_T0= rval;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= (intptr_t)0;
# 692
return _T3;case 7: _T4= rval;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T2A=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T4;_T5= _T2A->f3;_T29= (void*)_T5;}{void*r=_T29;_T6= 
# 694
Cyc_CfFlowInfo_is_rval_unescaped(r);return _T6;}case 8: _T7= rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T2A=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T7;_T8= _T2A->f2;_T29= (void*)_T8;}{void*r=_T29;_T9= 
# 696
Cyc_CfFlowInfo_is_rval_unescaped(r);return _T9;}case 6: _TA= rval;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T2A=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_TA;_TB= _T2A->f1;_T28= _TB.is_union;_TC= _T2A->f1;_T27= _TC.fieldnum;_T26= _T2A->f2;}{intptr_t is_union=_T28;int field_no=_T27;struct _fat_ptr d=_T26;_TD= is_union;
# 699
if(!_TD)goto _TLEA;_TE= field_no;_TF= - 1;if(_TE==_TF)goto _TLEA;_T10= d;_T11= field_no;_T12= _check_fat_subscript(_T10,sizeof(void*),_T11);_T13= (void**)_T12;_T14= *_T13;_T15= 
Cyc_CfFlowInfo_is_rval_unescaped(_T14);_T16= !_T15;_T17= (intptr_t)_T16;return _T17;
# 702
_TLEA: _T18= d;{unsigned sz=_get_fat_size(_T18,sizeof(void*));{
int i=0;_TLEF: _T19= i;_T1A= (unsigned)_T19;_T1B= sz;if(_T1A < _T1B)goto _TLED;else{goto _TLEE;}
_TLED: _T1C= d;_T1D= _T1C.curr;_T1E= (void**)_T1D;_T1F= _check_null(_T1E);_T20= i;_T21= _T1F[_T20];_T22= Cyc_CfFlowInfo_is_rval_unescaped(_T21);if(_T22)goto _TLF0;else{goto _TLF2;}
_TLF2: _T23= (intptr_t)0;return _T23;_TLF0:
# 703
 i= i + 1;goto _TLEF;_TLEE:;}_T24= (intptr_t)1;
# 706
return _T24;}}default: _T25= (intptr_t)1;
# 709
return _T25;};}
# 713
intptr_t Cyc_CfFlowInfo_is_unescaped(struct Cyc_Dict_Dict d,struct Cyc_CfFlowInfo_Place*place){void*_T0;intptr_t _T1;_T0= Cyc_CfFlowInfo_lookup_place(d,place);_T1= Cyc_CfFlowInfo_is_rval_unescaped(_T0);return _T1;}
# 715
intptr_t Cyc_CfFlowInfo_is_init_pointer(void*rval){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;intptr_t _T5;intptr_t _T6;intptr_t _T7;void*_T8;_T0= rval;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 8: _T3= rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T9=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T3;_T4= _T9->f2;_T8= (void*)_T4;}{void*r=_T8;_T5= 
# 718
Cyc_CfFlowInfo_is_init_pointer(r);return _T5;}case 4: goto _LL6;case 5: _LL6: _T6= (intptr_t)1;
# 721
return _T6;default: _T7= (intptr_t)0;
# 723
return _T7;};}
# 728
struct Cyc_Dict_Dict Cyc_CfFlowInfo_escape_deref(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_Dict_Dict d,void*r){struct Cyc_CfFlowInfo_EscPile*_T0;struct _RegionHandle _T1=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T1;_push_region(rgn);{
# 730
struct Cyc_CfFlowInfo_EscPile*pile;pile= _cycalloc(sizeof(struct Cyc_CfFlowInfo_EscPile));_T0= pile;_T0->places= 0;
# 732
Cyc_CfFlowInfo_add_places(pile,r);{struct Cyc_Dict_Dict _T2=
Cyc_CfFlowInfo_escape_these(fenv,pile,d);_npop_handler(0);return _T2;}}_pop_region();}struct Cyc_CfFlowInfo_AssignEnv{struct Cyc_CfFlowInfo_FlowEnv*fenv;struct Cyc_CfFlowInfo_EscPile*pile;struct Cyc_Dict_Dict d;uintptr_t loc;struct Cyc_CfFlowInfo_Place*root_place;};
# 744
static void*Cyc_CfFlowInfo_assign_place_inner(struct Cyc_CfFlowInfo_AssignEnv*env,void*oldval,void*newval){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;void*_T5;void*_T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;void*_TC;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_TD;void*_TE;void*_TF;int*_T10;unsigned _T11;void*_T12;int*_T13;int _T14;void*_T15;struct Cyc_CfFlowInfo_AssignEnv*_T16;struct Cyc_CfFlowInfo_EscPile*_T17;struct Cyc_CfFlowInfo_Place*_T18;struct Cyc_CfFlowInfo_AssignEnv*_T19;struct Cyc_CfFlowInfo_FlowEnv*_T1A;struct Cyc_CfFlowInfo_AssignEnv*_T1B;struct Cyc_Dict_Dict _T1C;void*_T1D;enum Cyc_CfFlowInfo_InitLevel _T1E;int _T1F;struct Cyc_CfFlowInfo_AssignEnv*_T20;uintptr_t _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc_CfFlowInfo_AssignEnv*_T24;struct Cyc_CfFlowInfo_FlowEnv*_T25;void*_T26;void*_T27;int*_T28;unsigned _T29;void*_T2A;void*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;void**_T2E;unsigned _T2F;unsigned _T30;struct Cyc_CfFlowInfo_AssignEnv*_T31;struct _fat_ptr _T32;unsigned _T33;int _T34;unsigned char*_T35;void**_T36;void*_T37;struct _fat_ptr _T38;unsigned _T39;int _T3A;unsigned char*_T3B;void**_T3C;void*_T3D;int _T3E;unsigned _T3F;struct _fat_ptr _T40;unsigned _T41;struct _fat_ptr _T42;int _T43;unsigned char*_T44;void**_T45;void*_T46;struct _fat_ptr _T47;unsigned char*_T48;void**_T49;void**_T4A;int _T4B;void*_T4C;intptr_t _T4D;struct Cyc_CfFlowInfo_UnionRInfo _T4E;intptr_t _T4F;void*_T50;int _T51;unsigned _T52;struct _fat_ptr _T53;unsigned _T54;struct _fat_ptr _T55;int _T56;unsigned char*_T57;void**_T58;void*_T59;struct _fat_ptr _T5A;int _T5B;unsigned char*_T5C;void**_T5D;void*_T5E;intptr_t _T5F;struct Cyc_CfFlowInfo_UnionRInfo _T60;intptr_t _T61;void*_T62;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T63;void*_T64;void*_T65;int*_T66;int _T67;void*_T68;enum Cyc_CfFlowInfo_InitLevel _T69;struct Cyc_CfFlowInfo_AssignEnv*_T6A;struct Cyc_CfFlowInfo_FlowEnv*_T6B;void*_T6C;struct Cyc_CfFlowInfo_AssignEnv*_T6D;struct Cyc_CfFlowInfo_FlowEnv*_T6E;void*_T6F;void*_T70;{struct _tuple13 _T71;
# 747
_T71.f0= oldval;_T71.f1= newval;_T0= _T71;}{struct _tuple13 _T71=_T0;enum Cyc_CfFlowInfo_InitLevel _T72;struct _fat_ptr _T73;struct Cyc_CfFlowInfo_UnionRInfo _T74;struct _fat_ptr _T75;struct Cyc_CfFlowInfo_UnionRInfo _T76;struct Cyc_CfFlowInfo_Place*_T77;struct Cyc_Absyn_Vardecl*_T78;void*_T79;_T1= _T71.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=8)goto _TLF4;_T4= _T71.f0;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T7A=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T4;_T5= _T7A->f2;_T79= (void*)_T5;}{void*r1=_T79;_T6= 
# 749
Cyc_CfFlowInfo_assign_place_inner(env,r1,newval);return _T6;}_TLF4: _T7= _T71.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=8)goto _TLF6;_TA= _T71.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T7A=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_TA;_T78= _T7A->f1;_TB= _T7A->f2;_T79= (void*)_TB;}{struct Cyc_Absyn_Vardecl*n=_T78;void*r=_T79;
# 751
void*new_rval=Cyc_CfFlowInfo_assign_place_inner(env,oldval,r);
if(new_rval!=r)goto _TLF8;_TC= newval;
return _TC;
# 755
_TLF8:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T7A=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T7A->tag= 8;_T7A->f1= n;_T7A->f2= new_rval;_TD= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T7A;}_TE= (void*)_TD;return _TE;}_TLF6: _TF= _T71.f0;_T10= (int*)_TF;_T11= *_T10;switch(_T11){case 3: _T12= _T71.f1;_T13= (int*)_T12;_T14= *_T13;if(_T14!=4)goto _TLFB;_T15= _T71.f1;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T7A=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T15;_T77= _T7A->f1;}{struct Cyc_CfFlowInfo_Place*p=_T77;_T16= env;_T17= _T16->pile;_T18= p;
# 757
Cyc_CfFlowInfo_add_place(_T17,_T18);goto _LL8;}_TLFB: _LL8: _T19= env;_T1A= _T19->fenv;_T1B= env;_T1C= _T1B->d;_T1D= newval;_T1E= 
# 760
Cyc_CfFlowInfo_initlevel(_T1A,_T1C,_T1D);_T1F= (int)_T1E;if(_T1F==1)goto _TLFD;_T20= env;_T21= _T20->loc;_T22= 
# 763
_tag_fat("assignment puts possibly-uninitialized data in an escaped location",sizeof(char),67U);_T23= _tag_fat(0U,sizeof(void*),0);
# 761
Cyc_CfFlowInfo_aerr(_T21,_T22,_T23);goto _TLFE;_TLFD: _TLFE: _T24= env;_T25= _T24->fenv;_T26= _T25->esc_all;
# 764
return _T26;case 6: _T27= _T71.f1;_T28= (int*)_T27;_T29= *_T28;switch(_T29){case 6: _T2A= _T71.f0;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T7A=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T2A;_T76= _T7A->f1;_T75= _T7A->f2;}_T2B= _T71.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T7A=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T2B;_T74= _T7A->f1;_T73= _T7A->f2;}{struct Cyc_CfFlowInfo_UnionRInfo is_union1=_T76;struct _fat_ptr d1=_T75;struct Cyc_CfFlowInfo_UnionRInfo is_union2=_T74;struct _fat_ptr d2=_T73;_T2D= d1;{unsigned _T7A=
# 768
_get_fat_size(_T2D,sizeof(void*));_T2F= _check_times(_T7A,sizeof(void*));{void**_T7B=_cycalloc(_T2F);{unsigned _T7C=_T7A;unsigned i;i= 0;_TL103: if(i < _T7C)goto _TL101;else{goto _TL102;}_TL101: _T30= i;_T31= env;_T32= d1;_T33= i;_T34= (int)_T33;_T35= _check_fat_subscript(_T32,sizeof(void*),_T34);_T36= (void**)_T35;_T37= *_T36;_T38= d2;_T39= i;_T3A= (int)_T39;_T3B= _check_fat_subscript(_T38,sizeof(void*),_T3A);_T3C= (void**)_T3B;_T3D= *_T3C;({__typeof__(Cyc_CfFlowInfo_assign_place_inner(_T31,_T37,_T3D))_T7D=Cyc_CfFlowInfo_assign_place_inner(_T31,_T37,_T3D);_T7B[_T30]= _T7D;});i= i + 1;goto _TL103;_TL102:;}_T2E= (void**)_T7B;}_T2C= 
# 766
_tag_fat(_T2E,sizeof(void*),_T7A);}{struct _fat_ptr new_d=_T2C;
# 772
intptr_t change=(intptr_t)0;{
int i=0;_TL107: _T3E= i;_T3F= (unsigned)_T3E;_T40= d1;_T41= _get_fat_size(_T40,sizeof(void*));if(_T3F < _T41)goto _TL105;else{goto _TL106;}
_TL105: _T42= new_d;_T43= i;_T44= _check_fat_subscript(_T42,sizeof(void*),_T43);_T45= (void**)_T44;_T46= *_T45;_T47= d1;_T48= _T47.curr;_T49= (void**)_T48;_T4A= _check_null(_T49);_T4B= i;_T4C= _T4A[_T4B];if(_T46==_T4C)goto _TL108;
change= (intptr_t)1;goto _TL106;_TL108:
# 773
 i= i + 1;goto _TL107;_TL106:;}_T4D= change;
# 778
if(_T4D)goto _TL10A;else{goto _TL10C;}
_TL10C: _T4E= is_union1;_T4F= _T4E.is_union;if(_T4F)goto _TL10D;else{goto _TL10F;}
_TL10F: _T50= oldval;return _T50;_TL10D:
 new_d= d1;goto _TL10B;
# 783
_TL10A: change= (intptr_t)0;{
int i=0;_TL113: _T51= i;_T52= (unsigned)_T51;_T53= d1;_T54= _get_fat_size(_T53,sizeof(void*));if(_T52 < _T54)goto _TL111;else{goto _TL112;}
_TL111: _T55= new_d;_T56= i;_T57= _check_fat_subscript(_T55,sizeof(void*),_T56);_T58= (void**)_T57;_T59= *_T58;_T5A= d2;_T5B= i;_T5C= _check_fat_subscript(_T5A,sizeof(void*),_T5B);_T5D= (void**)_T5C;_T5E= *_T5D;if(_T59==_T5E)goto _TL114;
change= (intptr_t)1;goto _TL112;_TL114:
# 784
 i= i + 1;goto _TL113;_TL112:;}_T5F= change;
# 789
if(_T5F)goto _TL116;else{goto _TL118;}
_TL118: _T60= is_union1;_T61= _T60.is_union;if(_T61)goto _TL119;else{goto _TL11B;}
_TL11B: _T62= newval;return _T62;_TL119:
 new_d= d2;goto _TL117;_TL116: _TL117: _TL10B:{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T7A=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T7A->tag= 6;
# 795
_T7A->f1= is_union2;_T7A->f2= new_d;_T63= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T7A;}_T64= (void*)_T63;return _T64;}}case 3: goto _LLB;default: goto _LLD;};default: _T65= _T71.f1;_T66= (int*)_T65;_T67= *_T66;if(_T67!=3)goto _TL11C;_LLB: _T68= _T71.f1;{struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_T7A=(struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*)_T68;_T72= _T7A->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T72;_T69= il;if(_T69!=Cyc_CfFlowInfo_NoneIL)goto _TL11E;_T6A= env;_T6B= _T6A->fenv;_T6C= _T6B->unknown_none;
# 799
return _T6C;_TL11E: _T6D= env;_T6E= _T6D->fenv;_T6F= _T6E->unknown_all;
# 801
return _T6F;;}goto _TL11D;_TL11C: _LLD: _T70= newval;
# 804
return _T70;_TL11D:;};}}
# 811
static intptr_t Cyc_CfFlowInfo_nprefix(int*n,void*unused){int*_T0;int _T1;int*_T2;int*_T3;int _T4;intptr_t _T5;intptr_t _T6;_T0= n;_T1= *_T0;
if(_T1 <= 0)goto _TL120;_T2= n;_T3= n;_T4= *_T3;
*_T2= _T4 - 1;_T5= (intptr_t)1;
return _T5;
# 816
_TL120: _T6= (intptr_t)0;return _T6;}static intptr_t Cyc_CfFlowInfo_nprefix(int*,void*);static void*Cyc_CfFlowInfo_nprefix__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_CfFlowInfo_nprefix((int*)a0,a1));}static const struct _CycFn Cyc_CfFlowInfo_nprefix__fn={(void(*)(void))Cyc_CfFlowInfo_nprefix__entry,(void(*)(void))Cyc_CfFlowInfo_nprefix};
# 819
static void*Cyc_CfFlowInfo_assign_place_outer(struct Cyc_CfFlowInfo_AssignEnv*env,struct Cyc_List_List*path,int path_prefix,void*oldval,void*newval){void*_T0;struct _tuple18 _T1;void*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;void*_T7;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T8;void*_T9;void*_TA;void*_TB;void*_TC;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_TD;void*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;void*_T12;int*_T13;int _T14;void*_T15;int*_T16;int _T17;struct Cyc_List_List*_T18;void*_T19;void*_T1A;struct Cyc_CfFlowInfo_AssignEnv*_T1B;struct Cyc_List_List*_T1C;int _T1D;void*_T1E;void*_T1F;void*_T20;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T21;void*_T22;void*_T23;int*_T24;int _T25;struct Cyc_List_List*_T26;void*_T27;void*_T28;struct Cyc_CfFlowInfo_UnionRInfo _T29;struct Cyc_CfFlowInfo_UnionRInfo _T2A;struct Cyc_CfFlowInfo_AssignEnv*_T2B;struct Cyc_List_List*_T2C;int _T2D;struct _fat_ptr _T2E;int _T2F;unsigned char*_T30;void**_T31;void*_T32;void*_T33;struct _fat_ptr _T34;unsigned char*_T35;void**_T36;struct _fat_ptr _T37;unsigned char*_T38;void**_T39;intptr_t _T3A;void*_T3B;intptr_t _T3C;struct _fat_ptr _T3D;unsigned _T3E;struct _fat_ptr _T3F;int _T40;struct Cyc_CfFlowInfo_AssignEnv*_T41;struct Cyc_CfFlowInfo_FlowEnv*_T42;void*_T43;struct _fat_ptr _T44;int _T45;unsigned char*_T46;void**_T47;void*_T48;void*_T49;struct _fat_ptr _T4A;unsigned char*_T4B;void**_T4C;struct _fat_ptr _T4D;unsigned char*_T4E;void**_T4F;intptr_t _T50;struct Cyc_CfFlowInfo_AssignEnv*_T51;const struct _CycFn*_T52;int*_T53;void*_T54;struct Cyc_List_List*_T55;struct Cyc_CfFlowInfo_Place*_T56;struct Cyc_CfFlowInfo_Place*_T57;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T58;void*_T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;
# 829 "cyclone/library/compiler/cf_flowinfo.cyc"
if(path!=0)goto _TL122;_T0= 
Cyc_CfFlowInfo_assign_place_inner(env,oldval,newval);return _T0;_TL122:{struct _tuple18 _T5C;
_T5C.f0= path;_T5C.f1= oldval;_T1= _T5C;}{struct _tuple18 _T5C=_T1;struct _fat_ptr _T5D;int _T5E;struct Cyc_List_List*_T5F;intptr_t _T60;int _T61;void*_T62;void*_T63;_T2= _T5C.f1;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 8: _T5= _T5C.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T64=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T5;_T63= _T64->f1;_T6= _T64->f2;_T62= (void*)_T6;}{struct Cyc_Absyn_Vardecl*n=_T63;void*r=_T62;
# 833
void*new_r=Cyc_CfFlowInfo_assign_place_outer(env,path,path_prefix,r,newval);
if(new_r!=r)goto _TL125;_T7= oldval;
return _T7;
# 837
_TL125:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T64=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T64->tag= 8;_T64->f1= n;_T64->f2= new_r;_T8= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T64;}_T9= (void*)_T8;return _T9;}case 7: _TA= _T5C.f1;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T64=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_TA;_T63= _T64->f1;_T61= _T64->f2;_TB= _T64->f3;_T62= (void*)_TB;_T60= _T64->f4;}{struct Cyc_Absyn_Exp*x=_T63;int y=_T61;void*r=_T62;intptr_t l=_T60;
# 839
void*new_r=Cyc_CfFlowInfo_assign_place_outer(env,path,path_prefix,r,newval);
if(new_r!=r)goto _TL127;_TC= oldval;
return _TC;
# 843
_TL127:{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T64=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct));_T64->tag= 7;_T64->f1= x;_T64->f2= y;_T64->f3= new_r;_T64->f4= l;_TD= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T64;}_TE= (void*)_TD;return _TE;}default: _TF= _T5C.f0;if(_TF==0)goto _TL129;_T10= _T5C.f0;_T11= (struct Cyc_List_List*)_T10;_T12= _T11->hd;_T13= (int*)_T12;_T14= *_T13;if(_T14!=1)goto _TL12B;_T15= _T5C.f1;_T16= (int*)_T15;_T17= *_T16;if(_T17!=5)goto _TL12D;_T18= _T5C.f0;{struct Cyc_List_List _T64=*_T18;_T5F= _T64.tl;}_T19= _T5C.f1;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T64=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T19;_T1A= _T64->f1;_T63= (void*)_T1A;}{struct Cyc_List_List*tl=_T5F;void*r=_T63;_T1B= env;_T1C= tl;_T1D= path_prefix + 1;_T1E= r;_T1F= newval;{
# 845
void*new_r=Cyc_CfFlowInfo_assign_place_outer(_T1B,_T1C,_T1D,_T1E,_T1F);
if(new_r!=r)goto _TL12F;_T20= oldval;
return _T20;
# 849
_TL12F:{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T64=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_T64->tag= 5;_T64->f1= new_r;_T21= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T64;}_T22= (void*)_T21;return _T22;}}_TL12D: goto _LL9;_TL12B: _T23= _T5C.f1;_T24= (int*)_T23;_T25= *_T24;if(_T25!=6)goto _TL131;_T26= _T5C.f0;{struct Cyc_List_List _T64=*_T26;_T27= _T64.hd;{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T65=(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_T27;_T61= _T65->f1;}_T5F= _T64.tl;}_T28= _T5C.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T64=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T28;_T29= _T64->f1;_T60= _T29.is_union;_T2A= _T64->f1;_T5E= _T2A.fieldnum;_T5D= _T64->f2;}{int fnum=_T61;struct Cyc_List_List*tl=_T5F;intptr_t is_union=_T60;int fldnum=_T5E;struct _fat_ptr d=_T5D;_T2B= env;_T2C= tl;_T2D= path_prefix + 1;_T2E= d;_T2F= fnum;_T30= _check_fat_subscript(_T2E,sizeof(void*),_T2F);_T31= (void**)_T30;_T32= *_T31;_T33= newval;{
# 851
void*new_child=Cyc_CfFlowInfo_assign_place_outer(_T2B,_T2C,_T2D,_T32,_T33);
struct _fat_ptr new_child_agg=Cyc_CfFlowInfo_aggr_dict_insert(d,fnum,new_child);_T34= new_child_agg;_T35= _T34.curr;_T36= (void**)_T35;_T37= d;_T38= _T37.curr;_T39= (void**)_T38;
if(_T36!=_T39)goto _TL133;_T3A= is_union;if(_T3A)goto _TL136;else{goto _TL135;}_TL136: if(fldnum==fnum)goto _TL135;else{goto _TL133;}
_TL135: _T3B= oldval;return _T3B;_TL133:
 d= new_child_agg;_T3C= is_union;
# 858
if(!_T3C)goto _TL137;{
intptr_t changed=(intptr_t)0;_T3D= d;_T3E= 
_get_fat_size(_T3D,sizeof(void*));{int sz=(int)_T3E;{
int i=0;_TL13C: if(i < sz)goto _TL13A;else{goto _TL13B;}
_TL13A: if(i==fnum)goto _TL13D;_T3F= d;_T40= i;_T41= env;_T42= _T41->fenv;_T43= _T42->unknown_all;_T44= d;_T45= i;_T46= _check_fat_subscript(_T44,sizeof(void*),_T45);_T47= (void**)_T46;_T48= *_T47;_T49= 
Cyc_CfFlowInfo_insert_place_inner(_T43,_T48);{struct _fat_ptr new_d=Cyc_CfFlowInfo_aggr_dict_insert(_T3F,_T40,_T49);_T4A= new_d;_T4B= _T4A.curr;_T4C= (void**)_T4B;_T4D= d;_T4E= _T4D.curr;_T4F= (void**)_T4E;
if(_T4C==_T4F)goto _TL13F;
d= new_d;
changed= (intptr_t)1;goto _TL140;_TL13F: _TL140:;}goto _TL13E;_TL13D: _TL13E:
# 861
 i= i + 1;goto _TL13C;_TL13B:;}_T50= changed;
# 871
if(!_T50)goto _TL141;_T51= env;{
struct Cyc_CfFlowInfo_Place*_T64=_T51->root_place;struct Cyc_List_List*_T65;void*_T66;{struct Cyc_CfFlowInfo_Place _T67=*_T64;_T66= _T67.root;_T65= _T67.path;}{void*root=_T66;struct Cyc_List_List*path=_T65;_T52= & Cyc_CfFlowInfo_nprefix__fn;{int*_T67=_cycalloc_atomic(sizeof(int));
*_T67= path_prefix;_T53= (int*)_T67;}_T54= (void*)_T53;_T55= path;{struct Cyc_List_List*new_path=Cyc_List_filter_c(_T52,_T54,_T55);
struct Cyc_CfFlowInfo_Place*curr_place;curr_place= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T56= curr_place;_T56->root= root;_T57= curr_place;_T57->path= new_path;}}}goto _TL142;_TL141: _TL142:;}}goto _TL138;_TL137: _TL138:{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T64=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T64->tag= 6;
# 877
_T64->f1.is_union= is_union;_T64->f1.fieldnum= fnum;_T64->f2= d;_T58= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T64;}_T59= (void*)_T58;return _T59;}}_TL131: goto _LL9;_TL129: _LL9: _T5A= 
# 879
_tag_fat("bad assign place",sizeof(char),17U);_T5B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T5A,_T5B);;};}}
# 883
struct Cyc_Dict_Dict Cyc_CfFlowInfo_assign_place(struct Cyc_CfFlowInfo_FlowEnv*fenv,uintptr_t loc,struct Cyc_Dict_Dict d,struct Cyc_CfFlowInfo_Place*place,void*r){struct Cyc_CfFlowInfo_Place*_T0;struct Cyc_CfFlowInfo_AssignEnv _T1;struct Cyc_CfFlowInfo_EscPile*_T2;struct Cyc_CfFlowInfo_AssignEnv*_T3;struct Cyc_CfFlowInfo_AssignEnv*_T4;struct Cyc_List_List*_T5;void*_T6;void*_T7;struct Cyc_CfFlowInfo_FlowEnv*_T8;struct Cyc_CfFlowInfo_AssignEnv _T9;struct Cyc_CfFlowInfo_EscPile*_TA;struct Cyc_Dict_Dict _TB;struct Cyc_Dict_Dict _TC;struct Cyc_List_List*_TD;void*_TE;_T0= place;{struct Cyc_CfFlowInfo_Place _TF=*_T0;_TE= _TF.root;_TD= _TF.path;}{void*root=_TE;struct Cyc_List_List*path=_TD;{struct Cyc_CfFlowInfo_AssignEnv _TF;
# 893
_TF.fenv= fenv;{struct Cyc_CfFlowInfo_EscPile*_T10=_cycalloc(sizeof(struct Cyc_CfFlowInfo_EscPile));_T10->places= 0;_T2= (struct Cyc_CfFlowInfo_EscPile*)_T10;}_TF.pile= _T2;_TF.d= d;_TF.loc= loc;_TF.root_place= place;_T1= _TF;}{struct Cyc_CfFlowInfo_AssignEnv env=_T1;_T3= & env;_T4= (struct Cyc_CfFlowInfo_AssignEnv*)_T3;_T5= path;_T6= 
Cyc_Dict_lookup(d,root);_T7= r;{void*newval=Cyc_CfFlowInfo_assign_place_outer(_T4,_T5,0,_T6,_T7);_T8= fenv;_T9= env;_TA= _T9.pile;_TB= 
Cyc_Dict_insert(d,root,newval);_TC= Cyc_CfFlowInfo_escape_these(_T8,_TA,_TB);return _TC;}}}}struct Cyc_CfFlowInfo_JoinEnv{struct Cyc_CfFlowInfo_FlowEnv*fenv;struct Cyc_CfFlowInfo_EscPile*pile;struct Cyc_Dict_Dict d1;struct Cyc_Dict_Dict d2;intptr_t is_try_flow;};
# 909
static intptr_t Cyc_CfFlowInfo_absRval_lessthan_approx(void*,void*,void*);
# 911
static intptr_t Cyc_CfFlowInfo_contains_local_consumed(void*r){void*_T0;int*_T1;unsigned _T2;void*_T3;intptr_t _T4;void*_T5;void*_T6;intptr_t _T7;void*_T8;void*_T9;intptr_t _TA;intptr_t _TB;intptr_t _TC;void*_TD;intptr_t _TE;_T0= r;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 7: _T3= r;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_TF=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T3;_TE= _TF->f4;}{intptr_t l=_TE;_T4= l;
# 914
return _T4;}case 5: _T5= r;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_TF=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T5;_T6= _TF->f1;_TD= (void*)_T6;}{void*r1=_TD;_T7= 
# 916
Cyc_CfFlowInfo_contains_local_consumed(r1);return _T7;}case 8: _T8= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_TF=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T8;_T9= _TF->f2;_TD= (void*)_T9;}{void*ac=_TD;_TA= 
# 918
Cyc_CfFlowInfo_contains_local_consumed(ac);return _TA;}case 6: _TB= (intptr_t)0;
# 920
return _TB;default: _TC= (intptr_t)0;
# 922
return _TC;};}
# 926
static void*Cyc_CfFlowInfo_join_absRval(struct Cyc_CfFlowInfo_JoinEnv*,void*,void*,void*);struct _tuple19{intptr_t f0;intptr_t f1;};
# 933
static void*Cyc_CfFlowInfo_join_absRval_tryflow(struct Cyc_CfFlowInfo_JoinEnv*env,void*a,void*r1,void*r2){void*_T0;struct _tuple19 _T1;intptr_t _T2;int _T3;intptr_t _T4;void*_T5;intptr_t _T6;void*_T7;void*_T8;
if(r1!=r2)goto _TL144;_T0= r1;
return _T0;_TL144:{struct _tuple19 _T9;
# 937
({__typeof__(Cyc_CfFlowInfo_contains_local_consumed(r1))_TA=Cyc_CfFlowInfo_contains_local_consumed(r1);_T9.f0= _TA;});({__typeof__(Cyc_CfFlowInfo_contains_local_consumed(r2))_TA=Cyc_CfFlowInfo_contains_local_consumed(r2);_T9.f1= _TA;});_T1= _T9;}{struct _tuple19 _T9=_T1;_T2= _T9.f0;_T3= (int)_T2;switch(_T3){case 1: _T4= _T9.f1;if(_T4!=0)goto _TL147;_T5= r2;
# 939
return _T5;_TL147: goto _LL5;case 0: _T6= _T9.f1;if(_T6!=1)goto _TL149;_T7= r1;
# 941
return _T7;_TL149: goto _LL5;default: _LL5: _T8= 
# 943
Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);return _T8;};}}struct _tuple20{enum Cyc_CfFlowInfo_InitLevel f0;enum Cyc_CfFlowInfo_InitLevel f1;};
# 953
static void*Cyc_CfFlowInfo_join_absRval(struct Cyc_CfFlowInfo_JoinEnv*env,void*a,void*r1,void*r2){void*_T0;struct _tuple13 _T1;void*_T2;int*_T3;int _T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;void*_TA;void*_TB;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;void*_T12;int*_T13;int _T14;void*_T15;void*_T16;void*_T17;void*_T18;int*_T19;int _T1A;void*_T1B;int*_T1C;int _T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T22;int _T23;intptr_t _T24;void*_T25;void*_T26;int*_T27;int _T28;void*_T29;struct Cyc_CfFlowInfo_JoinEnv*_T2A;struct Cyc_CfFlowInfo_EscPile*_T2B;struct Cyc_CfFlowInfo_Place*_T2C;void*_T2D;int*_T2E;int _T2F;void*_T30;struct Cyc_CfFlowInfo_JoinEnv*_T31;struct Cyc_CfFlowInfo_EscPile*_T32;struct Cyc_CfFlowInfo_Place*_T33;void*_T34;void*_T35;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T36;void*_T37;void*_T38;int*_T39;int _T3A;void*_T3B;void*_T3C;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T3D;void*_T3E;void*_T3F;int*_T40;unsigned _T41;void*_T42;int*_T43;unsigned _T44;void*_T45;void*_T46;int _T47;void*_T48;struct Cyc_CfFlowInfo_JoinEnv*_T49;struct Cyc_CfFlowInfo_EscPile*_T4A;struct Cyc_CfFlowInfo_Place*_T4B;struct Cyc_CfFlowInfo_JoinEnv*_T4C;struct Cyc_CfFlowInfo_EscPile*_T4D;struct Cyc_CfFlowInfo_Place*_T4E;void*_T4F;struct Cyc_CfFlowInfo_JoinEnv*_T50;struct Cyc_CfFlowInfo_EscPile*_T51;struct Cyc_CfFlowInfo_Place*_T52;struct Cyc_CfFlowInfo_JoinEnv*_T53;struct Cyc_CfFlowInfo_FlowEnv*_T54;struct Cyc_CfFlowInfo_JoinEnv*_T55;struct Cyc_Dict_Dict _T56;void*_T57;struct Cyc_CfFlowInfo_JoinEnv*_T58;struct Cyc_CfFlowInfo_FlowEnv*_T59;void*_T5A;struct Cyc_CfFlowInfo_JoinEnv*_T5B;struct Cyc_CfFlowInfo_FlowEnv*_T5C;void*_T5D;void*_T5E;struct Cyc_CfFlowInfo_JoinEnv*_T5F;struct Cyc_CfFlowInfo_EscPile*_T60;struct Cyc_CfFlowInfo_Place*_T61;void*_T62;int*_T63;unsigned _T64;void*_T65;struct Cyc_CfFlowInfo_JoinEnv*_T66;struct Cyc_CfFlowInfo_EscPile*_T67;struct Cyc_CfFlowInfo_Place*_T68;struct Cyc_CfFlowInfo_JoinEnv*_T69;struct Cyc_CfFlowInfo_FlowEnv*_T6A;struct Cyc_CfFlowInfo_JoinEnv*_T6B;struct Cyc_Dict_Dict _T6C;void*_T6D;struct Cyc_CfFlowInfo_JoinEnv*_T6E;struct Cyc_CfFlowInfo_FlowEnv*_T6F;void*_T70;struct Cyc_CfFlowInfo_JoinEnv*_T71;struct Cyc_CfFlowInfo_FlowEnv*_T72;void*_T73;void*_T74;void*_T75;struct Cyc_CfFlowInfo_JoinEnv*_T76;struct Cyc_CfFlowInfo_FlowEnv*_T77;struct Cyc_CfFlowInfo_JoinEnv*_T78;struct Cyc_Dict_Dict _T79;void*_T7A;struct Cyc_CfFlowInfo_JoinEnv*_T7B;struct Cyc_CfFlowInfo_FlowEnv*_T7C;void*_T7D;struct Cyc_CfFlowInfo_JoinEnv*_T7E;struct Cyc_CfFlowInfo_FlowEnv*_T7F;void*_T80;void*_T81;int*_T82;unsigned _T83;void*_T84;void*_T85;void*_T86;void*_T87;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T88;void*_T89;void*_T8A;void*_T8B;struct Cyc_CfFlowInfo_JoinEnv*_T8C;struct Cyc_CfFlowInfo_FlowEnv*_T8D;struct Cyc_CfFlowInfo_JoinEnv*_T8E;struct Cyc_Dict_Dict _T8F;void*_T90;struct Cyc_CfFlowInfo_JoinEnv*_T91;struct Cyc_CfFlowInfo_FlowEnv*_T92;void*_T93;struct Cyc_CfFlowInfo_JoinEnv*_T94;struct Cyc_CfFlowInfo_FlowEnv*_T95;void*_T96;void*_T97;int*_T98;int _T99;void*_T9A;struct Cyc_CfFlowInfo_JoinEnv*_T9B;struct Cyc_CfFlowInfo_EscPile*_T9C;struct Cyc_CfFlowInfo_Place*_T9D;void*_T9E;int*_T9F;int _TA0;void*_TA1;int*_TA2;int _TA3;void*_TA4;struct Cyc_CfFlowInfo_UnionRInfo _TA5;struct Cyc_CfFlowInfo_UnionRInfo _TA6;void*_TA7;struct Cyc_CfFlowInfo_UnionRInfo _TA8;struct Cyc_CfFlowInfo_UnionRInfo _TA9;struct _fat_ptr _TAA;struct _fat_ptr _TAB;void**_TAC;unsigned _TAD;struct Cyc_CfFlowInfo_JoinEnv*_TAE;intptr_t _TAF;unsigned _TB0;struct Cyc_CfFlowInfo_JoinEnv*_TB1;intptr_t _TB2;long _TB3;void*_TB4;struct _fat_ptr _TB5;unsigned _TB6;int _TB7;unsigned char*_TB8;void**_TB9;void*_TBA;struct _fat_ptr _TBB;unsigned _TBC;int _TBD;unsigned char*_TBE;void**_TBF;void*_TC0;unsigned _TC1;struct Cyc_CfFlowInfo_JoinEnv*_TC2;void*_TC3;struct _fat_ptr _TC4;unsigned _TC5;int _TC6;unsigned char*_TC7;void**_TC8;void*_TC9;struct _fat_ptr _TCA;unsigned _TCB;int _TCC;unsigned char*_TCD;void**_TCE;void*_TCF;int _TD0;unsigned _TD1;struct _fat_ptr _TD2;unsigned _TD3;struct _fat_ptr _TD4;int _TD5;unsigned char*_TD6;void**_TD7;void*_TD8;struct _fat_ptr _TD9;unsigned char*_TDA;void**_TDB;void**_TDC;int _TDD;void*_TDE;intptr_t _TDF;intptr_t _TE0;void*_TE1;int _TE2;unsigned _TE3;struct _fat_ptr _TE4;unsigned _TE5;struct _fat_ptr _TE6;int _TE7;unsigned char*_TE8;void**_TE9;void*_TEA;struct _fat_ptr _TEB;int _TEC;unsigned char*_TED;void**_TEE;void*_TEF;intptr_t _TF0;intptr_t _TF1;void*_TF2;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_TF3;void*_TF4;struct Cyc_CfFlowInfo_JoinEnv*_TF5;struct Cyc_CfFlowInfo_FlowEnv*_TF6;struct Cyc_CfFlowInfo_JoinEnv*_TF7;struct Cyc_Dict_Dict _TF8;void*_TF9;struct Cyc_CfFlowInfo_JoinEnv*_TFA;struct Cyc_CfFlowInfo_FlowEnv*_TFB;struct Cyc_CfFlowInfo_JoinEnv*_TFC;struct Cyc_Dict_Dict _TFD;void*_TFE;struct _tuple13 _TFF;void*_T100;int*_T101;int _T102;void*_T103;int*_T104;int _T105;struct _tuple20 _T106;enum Cyc_CfFlowInfo_InitLevel _T107;enum Cyc_CfFlowInfo_InitLevel _T108;struct Cyc_CfFlowInfo_JoinEnv*_T109;struct Cyc_CfFlowInfo_FlowEnv*_T10A;void*_T10B;struct Cyc_CfFlowInfo_JoinEnv*_T10C;struct Cyc_CfFlowInfo_FlowEnv*_T10D;void*_T10E;struct _tuple20 _T10F;enum Cyc_CfFlowInfo_InitLevel _T110;enum Cyc_CfFlowInfo_InitLevel _T111;struct Cyc_CfFlowInfo_JoinEnv*_T112;struct Cyc_CfFlowInfo_FlowEnv*_T113;void*_T114;struct Cyc_CfFlowInfo_JoinEnv*_T115;struct Cyc_CfFlowInfo_FlowEnv*_T116;void*_T117;
if(r1!=r2)goto _TL14B;_T0= r1;
return _T0;_TL14B:{struct _tuple13 _T118;
# 957
_T118.f0= r1;_T118.f1= r2;_T1= _T118;}{struct _tuple13 _T118=_T1;struct _fat_ptr _T119;struct _fat_ptr _T11A;struct Cyc_CfFlowInfo_Place*_T11B;intptr_t _T11C;int _T11D;struct Cyc_Absyn_Exp*_T11E;intptr_t _T11F;int _T120;void*_T121;void*_T122;void*_T123;void*_T124;_T2= _T118.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=8)goto _TL14D;_T5= _T118.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=8)goto _TL14F;_T8= _T118.f0;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T8;_T124= _T125->f1;_T9= _T125->f2;_T123= (void*)_T9;}_TA= _T118.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_TA;_T122= _T125->f1;_TB= _T125->f2;_T121= (void*)_TB;}{struct Cyc_Absyn_Vardecl*n1=_T124;void*r1=_T123;struct Cyc_Absyn_Vardecl*n2=_T122;void*r2=_T121;
# 960
if(n1!=n2)goto _TL151;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T125=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T125->tag= 8;
_T125->f1= n1;({__typeof__(Cyc_CfFlowInfo_join_absRval(env,a,r1,r2))_T126=Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);_T125->f2= _T126;});_TC= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T125;}_TD= (void*)_TC;return _TD;_TL151: _TE= 
Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);return _TE;}_TL14F: _TF= _T118.f0;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_TF;_T124= _T125->f1;_T10= _T125->f2;_T123= (void*)_T10;}{struct Cyc_Absyn_Vardecl*n1=_T124;void*r1=_T123;_T11= 
# 964
Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);return _T11;}_TL14D: _T12= _T118.f1;_T13= (int*)_T12;_T14= *_T13;if(_T14!=8)goto _TL153;_T15= _T118.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T15;_T124= _T125->f1;_T16= _T125->f2;_T123= (void*)_T16;}{struct Cyc_Absyn_Vardecl*n2=_T124;void*r2=_T123;_T17= 
# 966
Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);return _T17;}_TL153: _T18= _T118.f0;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=7)goto _TL155;_T1B= _T118.f1;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=7)goto _TL157;_T1E= _T118.f0;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T1E;_T124= _T125->f1;_T120= _T125->f2;_T1F= _T125->f3;_T123= (void*)_T1F;_T11F= _T125->f4;}_T20= _T118.f1;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T20;_T11E= _T125->f1;_T11D= _T125->f2;_T21= _T125->f3;_T122= (void*)_T21;_T11C= _T125->f4;}{struct Cyc_Absyn_Exp*e1=_T124;int i1=_T120;void*r1=_T123;intptr_t l1=_T11F;struct Cyc_Absyn_Exp*e2=_T11E;int i2=_T11D;void*r2=_T122;intptr_t l2=_T11C;
# 969
if(e1!=e2)goto _TL159;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T125=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct));_T125->tag= 7;
_T125->f1= e1;if(i1 <= i2)goto _TL15B;_T125->f2= i1;goto _TL15C;_TL15B: _T125->f2= i2;_TL15C:({__typeof__(Cyc_CfFlowInfo_join_absRval(env,a,r1,r2))_T126=Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);_T125->f3= _T126;});_T24= l1;if(!_T24)goto _TL15D;_T23= l2;goto _TL15E;_TL15D: _T23= 0;_TL15E: _T125->f4= (intptr_t)_T23;_T22= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T125;}_T25= (void*)_T22;return _T25;_TL159:{struct Cyc_CfFlowInfo_Place*_T125;_T26= r1;_T27= (int*)_T26;_T28= *_T27;if(_T28!=4)goto _TL15F;_T29= r1;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T126=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T29;_T125= _T126->f1;}{struct Cyc_CfFlowInfo_Place*p=_T125;_T2A= env;_T2B= _T2A->pile;_T2C= p;
# 973
Cyc_CfFlowInfo_add_place(_T2B,_T2C);goto _LL21;}_TL15F: goto _LL21;_LL21:;}{struct Cyc_CfFlowInfo_Place*_T125;_T2D= r2;_T2E= (int*)_T2D;_T2F= *_T2E;if(_T2F!=4)goto _TL161;_T30= r2;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T126=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T30;_T125= _T126->f1;}{struct Cyc_CfFlowInfo_Place*p=_T125;_T31= env;_T32= _T31->pile;_T33= p;
# 980
Cyc_CfFlowInfo_add_place(_T32,_T33);goto _LL26;}_TL161: goto _LL26;_LL26:;}goto _LL0;}_TL157: _T34= _T118.f0;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T34;_T124= _T125->f1;_T120= _T125->f2;_T35= _T125->f3;_T123= (void*)_T35;_T11F= _T125->f4;}{struct Cyc_Absyn_Exp*e1=_T124;int i1=_T120;void*r1=_T123;intptr_t l1=_T11F;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T125=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct));_T125->tag= 7;
# 988
_T125->f1= e1;_T125->f2= i1;({__typeof__(Cyc_CfFlowInfo_join_absRval(env,a,r1,r2))_T126=Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);_T125->f3= _T126;});_T125->f4= l1;_T36= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T125;}_T37= (void*)_T36;return _T37;}_TL155: _T38= _T118.f1;_T39= (int*)_T38;_T3A= *_T39;if(_T3A!=7)goto _TL163;_T3B= _T118.f1;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T3B;_T124= _T125->f1;_T120= _T125->f2;_T3C= _T125->f3;_T123= (void*)_T3C;_T11F= _T125->f4;}{struct Cyc_Absyn_Exp*e2=_T124;int i2=_T120;void*r2=_T123;intptr_t l2=_T11F;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T125=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct));_T125->tag= 7;
# 990
_T125->f1= e2;_T125->f2= i2;({__typeof__(Cyc_CfFlowInfo_join_absRval(env,a,r1,r2))_T126=Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);_T125->f3= _T126;});_T125->f4= l2;_T3D= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T125;}_T3E= (void*)_T3D;return _T3E;}_TL163: _T3F= _T118.f0;_T40= (int*)_T3F;_T41= *_T40;switch(_T41){case 4: _T42= _T118.f1;_T43= (int*)_T42;_T44= *_T43;switch(_T44){case 4: _T45= _T118.f0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T45;_T124= _T125->f1;}_T46= _T118.f1;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T46;_T123= _T125->f1;}{struct Cyc_CfFlowInfo_Place*p1=_T124;struct Cyc_CfFlowInfo_Place*p2=_T123;_T47= 
# 993
Cyc_CfFlowInfo_place_cmp(p1,p2);if(_T47!=0)goto _TL167;_T48= r1;
return _T48;_TL167: _T49= env;_T4A= _T49->pile;_T4B= p1;
Cyc_CfFlowInfo_add_place(_T4A,_T4B);_T4C= env;_T4D= _T4C->pile;_T4E= p2;
Cyc_CfFlowInfo_add_place(_T4D,_T4E);goto _LL0;}case 1: _T4F= _T118.f0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T4F;_T124= _T125->f1;}{struct Cyc_CfFlowInfo_Place*p=_T124;_T50= env;_T51= _T50->pile;_T52= p;
# 1000
Cyc_CfFlowInfo_add_place(_T51,_T52);_T53= env;_T54= _T53->fenv;_T55= env;_T56= _T55->d1;_T57= r1;{
enum Cyc_CfFlowInfo_InitLevel _T125=Cyc_CfFlowInfo_initlevel(_T54,_T56,_T57);if(_T125!=Cyc_CfFlowInfo_AllIL)goto _TL169;_T58= env;_T59= _T58->fenv;_T5A= _T59->notzeroall;
# 1003
return _T5A;_TL169: _T5B= env;_T5C= _T5B->fenv;_T5D= _T5C->unknown_none;
# 1005
return _T5D;;}}default: _T5E= _T118.f0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T5E;_T124= _T125->f1;}{struct Cyc_CfFlowInfo_Place*p=_T124;_T5F= env;_T60= _T5F->pile;_T61= p;
# 1035
Cyc_CfFlowInfo_add_place(_T60,_T61);goto _LL0;}};case 1: _T62= _T118.f1;_T63= (int*)_T62;_T64= *_T63;switch(_T64){case 4: _T65= _T118.f1;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T65;_T124= _T125->f1;}{struct Cyc_CfFlowInfo_Place*p=_T124;_T66= env;_T67= _T66->pile;_T68= p;
# 1008
Cyc_CfFlowInfo_add_place(_T67,_T68);_T69= env;_T6A= _T69->fenv;_T6B= env;_T6C= _T6B->d2;_T6D= r2;{
enum Cyc_CfFlowInfo_InitLevel _T125=Cyc_CfFlowInfo_initlevel(_T6A,_T6C,_T6D);if(_T125!=Cyc_CfFlowInfo_AllIL)goto _TL16C;_T6E= env;_T6F= _T6E->fenv;_T70= _T6F->notzeroall;
# 1011
return _T70;_TL16C: _T71= env;_T72= _T71->fenv;_T73= _T72->unknown_none;
# 1013
return _T73;;}}case 5: _T74= _T118.f1;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T74;_T75= _T125->f1;_T124= (void*)_T75;}{void*r2=_T124;_T76= env;_T77= _T76->fenv;_T78= env;_T79= _T78->d2;_T7A= r2;{
# 1027
enum Cyc_CfFlowInfo_InitLevel _T125=Cyc_CfFlowInfo_initlevel(_T77,_T79,_T7A);if(_T125!=Cyc_CfFlowInfo_AllIL)goto _TL16E;_T7B= env;_T7C= _T7B->fenv;_T7D= _T7C->notzeroall;
# 1029
return _T7D;_TL16E: _T7E= env;_T7F= _T7E->fenv;_T80= _T7F->unknown_none;
# 1031
return _T80;;}}default: goto _LL1F;};case 5: _T81= _T118.f1;_T82= (int*)_T81;_T83= *_T82;switch(_T83){case 5: _T84= _T118.f0;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T84;_T85= _T125->f1;_T124= (void*)_T85;}_T86= _T118.f1;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T86;_T87= _T125->f1;_T123= (void*)_T87;}{void*r1=_T124;void*r2=_T123;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T125=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_T125->tag= 5;
# 1017
({__typeof__(Cyc_CfFlowInfo_join_absRval(env,a,r1,r2))_T126=Cyc_CfFlowInfo_join_absRval(env,a,r1,r2);_T125->f1= _T126;});_T88= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T125;}_T89= (void*)_T88;return _T89;}case 1: _T8A= _T118.f0;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T8A;_T8B= _T125->f1;_T124= (void*)_T8B;}{void*r1=_T124;_T8C= env;_T8D= _T8C->fenv;_T8E= env;_T8F= _T8E->d1;_T90= r1;{
# 1020
enum Cyc_CfFlowInfo_InitLevel _T125=Cyc_CfFlowInfo_initlevel(_T8D,_T8F,_T90);if(_T125!=Cyc_CfFlowInfo_AllIL)goto _TL171;_T91= env;_T92= _T91->fenv;_T93= _T92->notzeroall;
# 1022
return _T93;_TL171: _T94= env;_T95= _T94->fenv;_T96= _T95->unknown_none;
# 1024
return _T96;;}}case 4: goto _LL1B;default: goto _LL1F;};default: _T97= _T118.f1;_T98= (int*)_T97;_T99= *_T98;if(_T99!=4)goto _TL173;_LL1B: _T9A= _T118.f1;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T9A;_T11B= _T125->f1;}{struct Cyc_CfFlowInfo_Place*p=_T11B;_T9B= env;_T9C= _T9B->pile;_T9D= p;
# 1038
Cyc_CfFlowInfo_add_place(_T9C,_T9D);goto _LL0;}_TL173: _T9E= _T118.f0;_T9F= (int*)_T9E;_TA0= *_T9F;if(_TA0!=6)goto _TL175;_TA1= _T118.f1;_TA2= (int*)_TA1;_TA3= *_TA2;if(_TA3!=6)goto _TL177;_TA4= _T118.f0;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_TA4;_TA5= _T125->f1;_T11F= _TA5.is_union;_TA6= _T125->f1;_T120= _TA6.fieldnum;_T11A= _T125->f2;}_TA7= _T118.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T125=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_TA7;_TA8= _T125->f1;_T11C= _TA8.is_union;_TA9= _T125->f1;_T11D= _TA9.fieldnum;_T119= _T125->f2;}{intptr_t is_union1=_T11F;int field_no1=_T120;struct _fat_ptr d1=_T11A;intptr_t is_union2=_T11C;int field_no2=_T11D;struct _fat_ptr d2=_T119;_TAB= d1;{unsigned _T125=
# 1045
_get_fat_size(_TAB,sizeof(void*));_TAD= _check_times(_T125,sizeof(void*));{void**_T126=_cycalloc(_TAD);{unsigned _T127=_T125;unsigned i;i= 0;_TL17C: if(i < _T127)goto _TL17A;else{goto _TL17B;}_TL17A: _TAE= env;_TAF= _TAE->is_try_flow;
if(!_TAF)goto _TL17D;_TB0= i;_TB1= env;_TB2= (intptr_t)0;_TB3= (long)_TB2;_TB4= (void*)_TB3;_TB5= d1;_TB6= i;_TB7= (int)_TB6;_TB8= _check_fat_subscript(_TB5,sizeof(void*),_TB7);_TB9= (void**)_TB8;_TBA= *_TB9;_TBB= d2;_TBC= i;_TBD= (int)_TBC;_TBE= _check_fat_subscript(_TBB,sizeof(void*),_TBD);_TBF= (void**)_TBE;_TC0= *_TBF;({__typeof__(Cyc_CfFlowInfo_join_absRval_tryflow(_TB1,_TB4,_TBA,_TC0))_T128=Cyc_CfFlowInfo_join_absRval_tryflow(_TB1,_TB4,_TBA,_TC0);_T126[_TB0]= _T128;});goto _TL17E;_TL17D: _TC1= i;_TC2= env;_TC3= a;_TC4= d1;_TC5= i;_TC6= (int)_TC5;_TC7= _check_fat_subscript(_TC4,sizeof(void*),_TC6);_TC8= (void**)_TC7;_TC9= *_TC8;_TCA= d2;_TCB= i;_TCC= (int)_TCB;_TCD= _check_fat_subscript(_TCA,sizeof(void*),_TCC);_TCE= (void**)_TCD;_TCF= *_TCE;
({__typeof__(Cyc_CfFlowInfo_join_absRval(_TC2,_TC3,_TC9,_TCF))_T128=Cyc_CfFlowInfo_join_absRval(_TC2,_TC3,_TC9,_TCF);_T126[_TC1]= _T128;});_TL17E: i= i + 1;goto _TL17C;_TL17B:;}_TAC= (void**)_T126;}_TAA= 
# 1043
_tag_fat(_TAC,sizeof(void*),_T125);}{struct _fat_ptr new_d=_TAA;
# 1052
intptr_t change=(intptr_t)0;{
int i=0;_TL182: _TD0= i;_TD1= (unsigned)_TD0;_TD2= d1;_TD3= _get_fat_size(_TD2,sizeof(void*));if(_TD1 < _TD3)goto _TL180;else{goto _TL181;}
_TL180: _TD4= new_d;_TD5= i;_TD6= _check_fat_subscript(_TD4,sizeof(void*),_TD5);_TD7= (void**)_TD6;_TD8= *_TD7;_TD9= d1;_TDA= _TD9.curr;_TDB= (void**)_TDA;_TDC= _check_null(_TDB);_TDD= i;_TDE= _TDC[_TDD];if(_TD8==_TDE)goto _TL183;
change= (intptr_t)1;goto _TL181;_TL183:
# 1053
 i= i + 1;goto _TL182;_TL181:;}_TDF= change;
# 1058
if(_TDF)goto _TL185;else{goto _TL187;}
_TL187: _TE0= is_union1;if(_TE0)goto _TL188;else{goto _TL18A;}
_TL18A: _TE1= r1;return _TE1;_TL188:
 new_d= d1;goto _TL186;
# 1063
_TL185: change= (intptr_t)0;{
int i=0;_TL18E: _TE2= i;_TE3= (unsigned)_TE2;_TE4= d1;_TE5= _get_fat_size(_TE4,sizeof(void*));if(_TE3 < _TE5)goto _TL18C;else{goto _TL18D;}
_TL18C: _TE6= new_d;_TE7= i;_TE8= _check_fat_subscript(_TE6,sizeof(void*),_TE7);_TE9= (void**)_TE8;_TEA= *_TE9;_TEB= d2;_TEC= i;_TED= _check_fat_subscript(_TEB,sizeof(void*),_TEC);_TEE= (void**)_TED;_TEF= *_TEE;if(_TEA==_TEF)goto _TL18F;
change= (intptr_t)1;goto _TL18D;_TL18F:
# 1064
 i= i + 1;goto _TL18E;_TL18D:;}_TF0= change;
# 1069
if(_TF0)goto _TL191;else{goto _TL193;}
_TL193: _TF1= is_union1;if(_TF1)goto _TL194;else{goto _TL196;}
_TL196: _TF2= r2;return _TF2;_TL194:
 new_d= d2;goto _TL192;_TL191: _TL192: _TL186:{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T125=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T125->tag= 6;
# 1076
_T125->f1.is_union= is_union1;if(field_no1!=field_no2)goto _TL197;_T125->f1.fieldnum= field_no1;goto _TL198;_TL197: _T125->f1.fieldnum= - 1;_TL198: _T125->f2= new_d;_TF3= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T125;}_TF4= (void*)_TF3;return _TF4;}}_TL177: goto _LL1F;_TL175: _LL1F: goto _LL0;}_LL0:;}_TF5= env;_TF6= _TF5->fenv;_TF7= env;_TF8= _TF7->d1;_TF9= r1;{
# 1082
enum Cyc_CfFlowInfo_InitLevel il1=Cyc_CfFlowInfo_initlevel(_TF6,_TF8,_TF9);_TFA= env;_TFB= _TFA->fenv;_TFC= env;_TFD= _TFC->d2;_TFE= r2;{
enum Cyc_CfFlowInfo_InitLevel il2=Cyc_CfFlowInfo_initlevel(_TFB,_TFD,_TFE);{struct _tuple13 _T118;
# 1085
_T118.f0= r1;_T118.f1= r2;_TFF= _T118;}{struct _tuple13 _T118=_TFF;_T100= _T118.f0;_T101= (int*)_T100;_T102= *_T101;if(_T102!=3)goto _TL199;goto _LL43;_TL199: _T103= _T118.f1;_T104= (int*)_T103;_T105= *_T104;if(_T105!=3)goto _TL19B;_LL43:{struct _tuple20 _T119;
# 1088
_T119.f0= il1;_T119.f1= il2;_T106= _T119;}{struct _tuple20 _T119=_T106;_T107= _T119.f1;if(_T107!=Cyc_CfFlowInfo_NoneIL)goto _TL19D;goto _LL4A;_TL19D: _T108= _T119.f0;if(_T108!=Cyc_CfFlowInfo_NoneIL)goto _TL19F;_LL4A: _T109= env;_T10A= _T109->fenv;_T10B= _T10A->esc_none;
# 1091
return _T10B;_TL19F: _T10C= env;_T10D= _T10C->fenv;_T10E= _T10D->esc_all;
# 1093
return _T10E;;}goto _TL19C;_TL19B:{struct _tuple20 _T119;
# 1097
_T119.f0= il1;_T119.f1= il2;_T10F= _T119;}{struct _tuple20 _T119=_T10F;_T110= _T119.f1;if(_T110!=Cyc_CfFlowInfo_NoneIL)goto _TL1A1;goto _LL51;_TL1A1: _T111= _T119.f0;if(_T111!=Cyc_CfFlowInfo_NoneIL)goto _TL1A3;_LL51: _T112= env;_T113= _T112->fenv;_T114= _T113->unknown_none;
# 1100
return _T114;_TL1A3: _T115= env;_T116= _T115->fenv;_T117= _T116->unknown_all;
# 1102
return _T117;;}_TL19C:;}}}}struct _tuple21{union Cyc_CfFlowInfo_FlowInfo f0;union Cyc_CfFlowInfo_FlowInfo f1;};static void*Cyc_CfFlowInfo_join_absRval_tryflow(struct Cyc_CfFlowInfo_JoinEnv*,void*,void*,void*);static void*Cyc_CfFlowInfo_join_absRval_tryflow__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return Cyc_CfFlowInfo_join_absRval_tryflow((struct Cyc_CfFlowInfo_JoinEnv*)a0,a1,a2,a3);}static const struct _CycFn Cyc_CfFlowInfo_join_absRval_tryflow__fn={(void(*)(void))Cyc_CfFlowInfo_join_absRval_tryflow__entry,(void(*)(void))Cyc_CfFlowInfo_join_absRval_tryflow};
# 1111
union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_join_tryflow(struct Cyc_CfFlowInfo_FlowEnv*fenv,union Cyc_CfFlowInfo_FlowInfo newflow,union Cyc_CfFlowInfo_FlowInfo oldflow){struct _tuple21 _T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct _union_FlowInfo_BottomFL _T2;unsigned _T3;union Cyc_CfFlowInfo_FlowInfo _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_BottomFL _T6;unsigned _T7;union Cyc_CfFlowInfo_FlowInfo _T8;union Cyc_CfFlowInfo_FlowInfo _T9;struct _union_FlowInfo_ReachableFL _TA;union Cyc_CfFlowInfo_FlowInfo _TB;struct _union_FlowInfo_ReachableFL _TC;struct Cyc_Dict_Dict _TD;const struct Cyc_Dict_T*_TE;struct Cyc_Dict_Dict _TF;const struct Cyc_Dict_T*_T10;union Cyc_CfFlowInfo_FlowInfo _T11;intptr_t _T12;union Cyc_CfFlowInfo_FlowInfo _T13;intptr_t _T14;union Cyc_CfFlowInfo_FlowInfo _T15;struct Cyc_CfFlowInfo_JoinEnv _T16;struct Cyc_CfFlowInfo_EscPile*_T17;const struct _CycFn*_T18;struct Cyc_CfFlowInfo_JoinEnv*_T19;struct Cyc_CfFlowInfo_JoinEnv*_T1A;void*_T1B;struct Cyc_Dict_Dict _T1C;struct Cyc_Dict_Dict _T1D;struct Cyc_CfFlowInfo_FlowEnv*_T1E;struct Cyc_CfFlowInfo_JoinEnv _T1F;struct Cyc_CfFlowInfo_EscPile*_T20;struct Cyc_Dict_Dict _T21;struct Cyc_Dict_Dict _T22;union Cyc_CfFlowInfo_FlowInfo _T23;{struct _tuple21 _T24;
# 1116
_T24.f0= newflow;_T24.f1= oldflow;_T0= _T24;}{struct _tuple21 _T24=_T0;struct Cyc_Dict_Dict _T25;struct Cyc_Dict_Dict _T26;_T1= _T24.f0;_T2= _T1.BottomFL;_T3= _T2.tag;if(_T3!=1)goto _TL1A5;_T4= oldflow;
# 1118
return _T4;_TL1A5: _T5= _T24.f1;_T6= _T5.BottomFL;_T7= _T6.tag;if(_T7!=1)goto _TL1A7;_T8= newflow;
# 1120
return _T8;_TL1A7: _T9= _T24.f0;_TA= _T9.ReachableFL;_T26= _TA.val;_TB= _T24.f1;_TC= _TB.ReachableFL;_T25= _TC.val;{struct Cyc_Dict_Dict d1=_T26;struct Cyc_Dict_Dict d2=_T25;_TD= d1;_TE= _TD.t;_TF= d2;_T10= _TF.t;
# 1125
if(_TE!=_T10)goto _TL1A9;_T11= newflow;
return _T11;_TL1A9: _T12= 
Cyc_CfFlowInfo_flow_lessthan_approx(newflow,oldflow);if(!_T12)goto _TL1AB;_T13= oldflow;
return _T13;_TL1AB: _T14= 
Cyc_CfFlowInfo_flow_lessthan_approx(oldflow,newflow);if(!_T14)goto _TL1AD;_T15= newflow;
return _T15;_TL1AD:{struct Cyc_CfFlowInfo_JoinEnv _T27;
# 1132
_T27.fenv= fenv;{struct Cyc_CfFlowInfo_EscPile*_T28=_cycalloc(sizeof(struct Cyc_CfFlowInfo_EscPile));_T28->places= 0;_T17= (struct Cyc_CfFlowInfo_EscPile*)_T28;}_T27.pile= _T17;_T27.d1= d1;_T27.d2= d2;_T27.is_try_flow= (intptr_t)1;_T16= _T27;}{struct Cyc_CfFlowInfo_JoinEnv env=_T16;_T18= & Cyc_CfFlowInfo_join_absRval_tryflow__fn;_T19= & env;_T1A= (struct Cyc_CfFlowInfo_JoinEnv*)_T19;_T1B= (void*)_T1A;_T1C= d1;_T1D= d2;{
struct Cyc_Dict_Dict outdict=Cyc_Dict_intersect_c(_T18,_T1B,_T1C,_T1D);_T1E= fenv;_T1F= env;_T20= _T1F.pile;_T21= outdict;_T22= 
# 1135
Cyc_CfFlowInfo_escape_these(_T1E,_T20,_T21);_T23= Cyc_CfFlowInfo_ReachableFL(_T22);return _T23;}}};}}static void*Cyc_CfFlowInfo_join_absRval(struct Cyc_CfFlowInfo_JoinEnv*,void*,void*,void*);static void*Cyc_CfFlowInfo_join_absRval__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return Cyc_CfFlowInfo_join_absRval((struct Cyc_CfFlowInfo_JoinEnv*)a0,a1,a2,a3);}static const struct _CycFn Cyc_CfFlowInfo_join_absRval__fn={(void(*)(void))Cyc_CfFlowInfo_join_absRval__entry,(void(*)(void))Cyc_CfFlowInfo_join_absRval};
# 1139
union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_join_flow(struct Cyc_CfFlowInfo_FlowEnv*fenv,union Cyc_CfFlowInfo_FlowInfo f1,union Cyc_CfFlowInfo_FlowInfo f2){struct _tuple21 _T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct _union_FlowInfo_BottomFL _T2;unsigned _T3;union Cyc_CfFlowInfo_FlowInfo _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_BottomFL _T6;unsigned _T7;union Cyc_CfFlowInfo_FlowInfo _T8;union Cyc_CfFlowInfo_FlowInfo _T9;struct _union_FlowInfo_ReachableFL _TA;union Cyc_CfFlowInfo_FlowInfo _TB;struct _union_FlowInfo_ReachableFL _TC;struct Cyc_Dict_Dict _TD;const struct Cyc_Dict_T*_TE;struct Cyc_Dict_Dict _TF;const struct Cyc_Dict_T*_T10;union Cyc_CfFlowInfo_FlowInfo _T11;intptr_t _T12;union Cyc_CfFlowInfo_FlowInfo _T13;intptr_t _T14;union Cyc_CfFlowInfo_FlowInfo _T15;struct Cyc_CfFlowInfo_JoinEnv _T16;struct Cyc_CfFlowInfo_EscPile*_T17;const struct _CycFn*_T18;struct Cyc_CfFlowInfo_JoinEnv*_T19;struct Cyc_CfFlowInfo_JoinEnv*_T1A;void*_T1B;struct Cyc_Dict_Dict _T1C;struct Cyc_Dict_Dict _T1D;struct Cyc_CfFlowInfo_FlowEnv*_T1E;struct Cyc_CfFlowInfo_JoinEnv _T1F;struct Cyc_CfFlowInfo_EscPile*_T20;struct Cyc_Dict_Dict _T21;struct Cyc_Dict_Dict _T22;union Cyc_CfFlowInfo_FlowInfo _T23;{struct _tuple21 _T24;
# 1144
_T24.f0= f1;_T24.f1= f2;_T0= _T24;}{struct _tuple21 _T24=_T0;struct Cyc_Dict_Dict _T25;struct Cyc_Dict_Dict _T26;_T1= _T24.f0;_T2= _T1.BottomFL;_T3= _T2.tag;if(_T3!=1)goto _TL1AF;_T4= f2;
# 1146
return _T4;_TL1AF: _T5= _T24.f1;_T6= _T5.BottomFL;_T7= _T6.tag;if(_T7!=1)goto _TL1B1;_T8= f1;
# 1148
return _T8;_TL1B1: _T9= _T24.f0;_TA= _T9.ReachableFL;_T26= _TA.val;_TB= _T24.f1;_TC= _TB.ReachableFL;_T25= _TC.val;{struct Cyc_Dict_Dict d1=_T26;struct Cyc_Dict_Dict d2=_T25;_TD= d1;_TE= _TD.t;_TF= d2;_T10= _TF.t;
# 1153
if(_TE!=_T10)goto _TL1B3;_T11= f1;
return _T11;_TL1B3: _T12= 
Cyc_CfFlowInfo_flow_lessthan_approx(f1,f2);if(!_T12)goto _TL1B5;_T13= f2;
return _T13;_TL1B5: _T14= 
Cyc_CfFlowInfo_flow_lessthan_approx(f2,f1);if(!_T14)goto _TL1B7;_T15= f1;
return _T15;_TL1B7:{struct Cyc_CfFlowInfo_JoinEnv _T27;
# 1160
_T27.fenv= fenv;{struct Cyc_CfFlowInfo_EscPile*_T28=_cycalloc(sizeof(struct Cyc_CfFlowInfo_EscPile));_T28->places= 0;_T17= (struct Cyc_CfFlowInfo_EscPile*)_T28;}_T27.pile= _T17;_T27.d1= d1;_T27.d2= d2;_T27.is_try_flow= (intptr_t)0;_T16= _T27;}{struct Cyc_CfFlowInfo_JoinEnv env=_T16;_T18= & Cyc_CfFlowInfo_join_absRval__fn;_T19= & env;_T1A= (struct Cyc_CfFlowInfo_JoinEnv*)_T19;_T1B= (void*)_T1A;_T1C= d1;_T1D= d2;{
struct Cyc_Dict_Dict outdict=Cyc_Dict_intersect_c(_T18,_T1B,_T1C,_T1D);_T1E= fenv;_T1F= env;_T20= _T1F.pile;_T21= outdict;_T22= 
# 1163
Cyc_CfFlowInfo_escape_these(_T1E,_T20,_T21);_T23= Cyc_CfFlowInfo_ReachableFL(_T22);return _T23;}}};}}struct _tuple22{union Cyc_CfFlowInfo_FlowInfo f0;void*f1;};struct _tuple23{union Cyc_CfFlowInfo_FlowInfo f0;union Cyc_CfFlowInfo_FlowInfo f1;union Cyc_CfFlowInfo_FlowInfo f2;};
# 1167
struct _tuple22 Cyc_CfFlowInfo_join_flow_and_rval(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct _tuple22 pr1,struct _tuple22 pr2){struct _tuple22 _T0;struct _tuple22 _T1;struct _tuple22 _T2;struct _tuple22 _T3;struct _tuple23 _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_BottomFL _T6;unsigned _T7;struct _tuple22 _T8;union Cyc_CfFlowInfo_FlowInfo _T9;struct _union_FlowInfo_BottomFL _TA;unsigned _TB;struct _tuple22 _TC;union Cyc_CfFlowInfo_FlowInfo _TD;struct _union_FlowInfo_ReachableFL _TE;unsigned _TF;union Cyc_CfFlowInfo_FlowInfo _T10;struct _union_FlowInfo_ReachableFL _T11;union Cyc_CfFlowInfo_FlowInfo _T12;struct _union_FlowInfo_ReachableFL _T13;union Cyc_CfFlowInfo_FlowInfo _T14;struct _union_FlowInfo_ReachableFL _T15;intptr_t _T16;long _T17;void*_T18;void*_T19;void*_T1A;intptr_t _T1B;struct _tuple22 _T1C;intptr_t _T1D;long _T1E;void*_T1F;void*_T20;void*_T21;intptr_t _T22;struct _tuple22 _T23;struct Cyc_CfFlowInfo_JoinEnv _T24;struct Cyc_CfFlowInfo_EscPile*_T25;struct Cyc_CfFlowInfo_JoinEnv*_T26;struct Cyc_CfFlowInfo_JoinEnv*_T27;intptr_t _T28;long _T29;void*_T2A;void*_T2B;void*_T2C;struct _tuple22 _T2D;struct Cyc_CfFlowInfo_FlowEnv*_T2E;struct Cyc_CfFlowInfo_JoinEnv _T2F;struct Cyc_CfFlowInfo_EscPile*_T30;struct Cyc_Dict_Dict _T31;struct Cyc_Dict_Dict _T32;struct _fat_ptr _T33;struct _fat_ptr _T34;void*_T35;union Cyc_CfFlowInfo_FlowInfo _T36;_T0= pr1;_T36= _T0.f0;_T1= pr1;_T35= _T1.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T36;void*r1=_T35;void*_T37;union Cyc_CfFlowInfo_FlowInfo _T38;_T2= pr2;_T38= _T2.f0;_T3= pr2;_T37= _T3.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T38;void*r2=_T37;
# 1173
union Cyc_CfFlowInfo_FlowInfo outflow=Cyc_CfFlowInfo_join_flow(fenv,f1,f2);{struct _tuple23 _T39;
# 1175
_T39.f0= f1;_T39.f1= f2;_T39.f2= outflow;_T4= _T39;}{struct _tuple23 _T39=_T4;struct Cyc_Dict_Dict _T3A;struct Cyc_Dict_Dict _T3B;struct Cyc_Dict_Dict _T3C;_T5= _T39.f0;_T6= _T5.BottomFL;_T7= _T6.tag;if(_T7!=1)goto _TL1B9;{struct _tuple22 _T3D;
# 1177
_T3D.f0= outflow;_T3D.f1= r2;_T8= _T3D;}return _T8;_TL1B9: _T9= _T39.f1;_TA= _T9.BottomFL;_TB= _TA.tag;if(_TB!=1)goto _TL1BB;{struct _tuple22 _T3D;
# 1179
_T3D.f0= outflow;_T3D.f1= r1;_TC= _T3D;}return _TC;_TL1BB: _TD= _T39.f2;_TE= _TD.ReachableFL;_TF= _TE.tag;if(_TF!=2)goto _TL1BD;_T10= _T39.f0;_T11= _T10.ReachableFL;_T3C= _T11.val;_T12= _T39.f1;_T13= _T12.ReachableFL;_T3B= _T13.val;_T14= _T39.f2;_T15= _T14.ReachableFL;_T3A= _T15.val;{struct Cyc_Dict_Dict d1=_T3C;struct Cyc_Dict_Dict d2=_T3B;struct Cyc_Dict_Dict outd=_T3A;_T16= (intptr_t)0;_T17= (long)_T16;_T18= (void*)_T17;_T19= r1;_T1A= r2;_T1B= 
# 1182
Cyc_CfFlowInfo_absRval_lessthan_approx(_T18,_T19,_T1A);if(!_T1B)goto _TL1BF;{struct _tuple22 _T3D;
_T3D.f0= outflow;_T3D.f1= r2;_T1C= _T3D;}return _T1C;_TL1BF: _T1D= (intptr_t)0;_T1E= (long)_T1D;_T1F= (void*)_T1E;_T20= r2;_T21= r1;_T22= 
Cyc_CfFlowInfo_absRval_lessthan_approx(_T1F,_T20,_T21);if(!_T22)goto _TL1C1;{struct _tuple22 _T3D;
_T3D.f0= outflow;_T3D.f1= r1;_T23= _T3D;}return _T23;_TL1C1:{struct Cyc_CfFlowInfo_JoinEnv _T3D;
_T3D.fenv= fenv;{struct Cyc_CfFlowInfo_EscPile*_T3E=_cycalloc(sizeof(struct Cyc_CfFlowInfo_EscPile));_T3E->places= 0;_T25= (struct Cyc_CfFlowInfo_EscPile*)_T3E;}_T3D.pile= _T25;_T3D.d1= d1;_T3D.d2= d2;_T3D.is_try_flow= (intptr_t)0;_T24= _T3D;}{struct Cyc_CfFlowInfo_JoinEnv env=_T24;_T26= & env;_T27= (struct Cyc_CfFlowInfo_JoinEnv*)_T26;_T28= (intptr_t)0;_T29= (long)_T28;_T2A= (void*)_T29;_T2B= r1;_T2C= r2;{
void*outr=Cyc_CfFlowInfo_join_absRval(_T27,_T2A,_T2B,_T2C);{struct _tuple22 _T3D;_T2E= fenv;_T2F= env;_T30= _T2F.pile;_T31= outd;_T32= 
Cyc_CfFlowInfo_escape_these(_T2E,_T30,_T31);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T32))_T3E=Cyc_CfFlowInfo_ReachableFL(_T32);_T3D.f0= _T3E;});_T3D.f1= outr;_T2D= _T3D;}return _T2D;}}}_TL1BD: _T33= 
# 1191
_tag_fat("join_flow_and_rval: BottomFL outflow",sizeof(char),37U);_T34= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T33,_T34);;}}}}
# 1196
static intptr_t Cyc_CfFlowInfo_absRval_lessthan_approx(void*ignore,void*r1,void*r2){intptr_t _T0;struct _tuple13 _T1;void*_T2;int*_T3;int _T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;void*_TA;void*_TB;int _TC;intptr_t _TD;void*_TE;int*_TF;int _T10;intptr_t _T11;void*_T12;int*_T13;int _T14;void*_T15;int*_T16;int _T17;void*_T18;void*_T19;int _T1A;int _T1B;intptr_t _T1C;void*_T1D;int*_T1E;int _T1F;intptr_t _T20;void*_T21;int*_T22;int _T23;void*_T24;int*_T25;int _T26;void*_T27;void*_T28;void*_T29;void*_T2A;intptr_t _T2B;void*_T2C;int*_T2D;int _T2E;intptr_t _T2F;void*_T30;int*_T31;int _T32;void*_T33;int*_T34;unsigned _T35;void*_T36;struct Cyc_CfFlowInfo_UnionRInfo _T37;struct Cyc_CfFlowInfo_UnionRInfo _T38;void*_T39;struct Cyc_CfFlowInfo_UnionRInfo _T3A;struct Cyc_CfFlowInfo_UnionRInfo _T3B;intptr_t _T3C;intptr_t _T3D;struct _fat_ptr _T3E;unsigned char*_T3F;void**_T40;struct _fat_ptr _T41;unsigned char*_T42;void**_T43;intptr_t _T44;int _T45;unsigned _T46;struct _fat_ptr _T47;unsigned _T48;intptr_t _T49;long _T4A;void*_T4B;struct _fat_ptr _T4C;unsigned char*_T4D;void**_T4E;void**_T4F;int _T50;void*_T51;struct _fat_ptr _T52;int _T53;unsigned char*_T54;void**_T55;void*_T56;intptr_t _T57;intptr_t _T58;intptr_t _T59;void*_T5A;int*_T5B;unsigned _T5C;intptr_t _T5D;void*_T5E;int*_T5F;int _T60;void*_T61;int*_T62;int _T63;intptr_t _T64;struct _tuple20 _T65;enum Cyc_CfFlowInfo_InitLevel _T66;enum Cyc_CfFlowInfo_InitLevel _T67;intptr_t _T68;intptr_t _T69;
if(r1!=r2)goto _TL1C3;_T0= (intptr_t)1;
return _T0;_TL1C3:{struct _tuple13 _T6A;
# 1200
_T6A.f0= r1;_T6A.f1= r2;_T1= _T6A;}{struct _tuple13 _T6A=_T1;struct _fat_ptr _T6B;int _T6C;intptr_t _T6D;struct _fat_ptr _T6E;int _T6F;intptr_t _T70;void*_T71;struct Cyc_Absyn_Vardecl*_T72;void*_T73;void*_T74;_T2= _T6A.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=8)goto _TL1C5;_T5= _T6A.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=8)goto _TL1C7;_T8= _T6A.f0;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T75=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T8;_T74= _T75->f1;_T9= _T75->f2;_T73= (void*)_T9;}_TA= _T6A.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T75=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_TA;_T72= _T75->f1;_TB= _T75->f2;_T71= (void*)_TB;}{struct Cyc_Absyn_Vardecl*n1=_T74;void*r1=_T73;struct Cyc_Absyn_Vardecl*n2=_T72;void*r2=_T71;
# 1202
if(n1!=n2)goto _TL1C9;_TC= Cyc_CfFlowInfo_absRval_lessthan_approx(ignore,r1,r2);goto _TL1CA;_TL1C9: _TC= 0;_TL1CA: _TD= (intptr_t)_TC;return _TD;}_TL1C7: goto _LL6;_TL1C5: _TE= _T6A.f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=8)goto _TL1CB;_LL6: _T11= (intptr_t)0;
# 1205
return _T11;_TL1CB: _T12= _T6A.f0;_T13= (int*)_T12;_T14= *_T13;if(_T14!=4)goto _TL1CD;_T15= _T6A.f1;_T16= (int*)_T15;_T17= *_T16;if(_T17!=4)goto _TL1CF;_T18= _T6A.f0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T75=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T18;_T74= _T75->f1;}_T19= _T6A.f1;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T75=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T19;_T73= _T75->f1;}{struct Cyc_CfFlowInfo_Place*p1=_T74;struct Cyc_CfFlowInfo_Place*p2=_T73;_T1A= 
# 1207
Cyc_CfFlowInfo_place_cmp(p1,p2);_T1B= _T1A==0;_T1C= (intptr_t)_T1B;return _T1C;}_TL1CF: goto _LLC;_TL1CD: _T1D= _T6A.f1;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=4)goto _TL1D1;_LLC: _T20= (intptr_t)0;
# 1210
return _T20;_TL1D1: _T21= _T6A.f0;_T22= (int*)_T21;_T23= *_T22;if(_T23!=5)goto _TL1D3;_T24= _T6A.f1;_T25= (int*)_T24;_T26= *_T25;if(_T26!=5)goto _TL1D5;_T27= _T6A.f0;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T75=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T27;_T28= _T75->f1;_T74= (void*)_T28;}_T29= _T6A.f1;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T75=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T29;_T2A= _T75->f1;_T73= (void*)_T2A;}{void*r1=_T74;void*r2=_T73;_T2B= 
# 1212
Cyc_CfFlowInfo_absRval_lessthan_approx(ignore,r1,r2);return _T2B;}_TL1D5: goto _LL12;_TL1D3: _T2C= _T6A.f1;_T2D= (int*)_T2C;_T2E= *_T2D;if(_T2E!=5)goto _TL1D7;_LL12: _T2F= (intptr_t)0;
# 1215
return _T2F;_TL1D7: _T30= _T6A.f0;_T31= (int*)_T30;_T32= *_T31;if(_T32!=6)goto _TL1D9;_T33= _T6A.f1;_T34= (int*)_T33;_T35= *_T34;switch(_T35){case 6: _T36= _T6A.f0;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T75=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T36;_T37= _T75->f1;_T70= _T37.is_union;_T38= _T75->f1;_T6F= _T38.fieldnum;_T6E= _T75->f2;}_T39= _T6A.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T75=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T39;_T3A= _T75->f1;_T6D= _T3A.is_union;_T3B= _T75->f1;_T6C= _T3B.fieldnum;_T6B= _T75->f2;}{intptr_t is_union1=_T70;int fld1=_T6F;struct _fat_ptr d1=_T6E;intptr_t is_union2=_T6D;int fld2=_T6C;struct _fat_ptr d2=_T6B;_T3C= is_union1;
# 1218
if(!_T3C)goto _TL1DC;if(fld1==fld2)goto _TL1DC;_T3D= (intptr_t)0;
return _T3D;_TL1DC: _T3E= d1;_T3F= _T3E.curr;_T40= (void**)_T3F;_T41= d2;_T42= _T41.curr;_T43= (void**)_T42;
if(_T40!=_T43)goto _TL1DE;_T44= (intptr_t)1;
return _T44;_TL1DE:{
int i=0;_TL1E3: _T45= i;_T46= (unsigned)_T45;_T47= d1;_T48= _get_fat_size(_T47,sizeof(void*));if(_T46 < _T48)goto _TL1E1;else{goto _TL1E2;}
_TL1E1: _T49= (intptr_t)0;_T4A= (long)_T49;_T4B= (void*)_T4A;_T4C= d1;_T4D= _T4C.curr;_T4E= (void**)_T4D;_T4F= _check_null(_T4E);_T50= i;_T51= _T4F[_T50];_T52= d2;_T53= i;_T54= _check_fat_subscript(_T52,sizeof(void*),_T53);_T55= (void**)_T54;_T56= *_T55;_T57= Cyc_CfFlowInfo_absRval_lessthan_approx(_T4B,_T51,_T56);if(_T57)goto _TL1E4;else{goto _TL1E6;}
_TL1E6: _T58= (intptr_t)0;return _T58;_TL1E4:
# 1222
 i= i + 1;goto _TL1E3;_TL1E2:;}_T59= (intptr_t)1;
# 1225
return _T59;}case 0: goto _LL15;case 1: goto _LL17;default: goto _LL1D;}goto _TL1DA;_TL1D9: _T5A= _T6A.f1;_T5B= (int*)_T5A;_T5C= *_T5B;switch(_T5C){case 0: _LL15: goto _LL18;case 1: _LL17: _LL18: _T5D= (intptr_t)0;
# 1228
return _T5D;default: _T5E= _T6A.f0;_T5F= (int*)_T5E;_T60= *_T5F;if(_T60!=3)goto _TL1E8;_T61= _T6A.f1;_T62= (int*)_T61;_T63= *_T62;if(_T63!=3)goto _TL1EA;goto _LL0;_TL1EA: _T64= (intptr_t)0;
# 1232
return _T64;_TL1E8: _LL1D: goto _LL0;}_TL1DA: _LL0:;}{struct _tuple20 _T6A;
# 1241
({__typeof__(Cyc_CfFlowInfo_initlevel_approx(r1))_T6B=Cyc_CfFlowInfo_initlevel_approx(r1);_T6A.f0= _T6B;});({__typeof__(Cyc_CfFlowInfo_initlevel_approx(r2))_T6B=Cyc_CfFlowInfo_initlevel_approx(r2);_T6A.f1= _T6B;});_T65= _T6A;}{struct _tuple20 _T6A=_T65;_T66= _T6A.f0;if(_T66!=Cyc_CfFlowInfo_AllIL)goto _TL1EC;goto _LL23;_TL1EC: _T67= _T6A.f1;if(_T67!=Cyc_CfFlowInfo_NoneIL)goto _TL1EE;_LL23: _T68= (intptr_t)1;
# 1244
return _T68;_TL1EE: _T69= (intptr_t)0;
# 1246
return _T69;;}}static intptr_t Cyc_CfFlowInfo_absRval_lessthan_approx(void*,void*,void*);static void*Cyc_CfFlowInfo_absRval_lessthan_approx__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((long)Cyc_CfFlowInfo_absRval_lessthan_approx(a0,a1,a2));}static const struct _CycFn Cyc_CfFlowInfo_absRval_lessthan_approx__fn={(void(*)(void))Cyc_CfFlowInfo_absRval_lessthan_approx__entry,(void(*)(void))Cyc_CfFlowInfo_absRval_lessthan_approx};
# 1255
intptr_t Cyc_CfFlowInfo_flow_lessthan_approx(union Cyc_CfFlowInfo_FlowInfo f1,union Cyc_CfFlowInfo_FlowInfo f2){struct _tuple21 _T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct _union_FlowInfo_BottomFL _T2;unsigned _T3;intptr_t _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_BottomFL _T6;unsigned _T7;intptr_t _T8;union Cyc_CfFlowInfo_FlowInfo _T9;struct _union_FlowInfo_ReachableFL _TA;union Cyc_CfFlowInfo_FlowInfo _TB;struct _union_FlowInfo_ReachableFL _TC;struct Cyc_Dict_Dict _TD;const struct Cyc_Dict_T*_TE;struct Cyc_Dict_Dict _TF;const struct Cyc_Dict_T*_T10;intptr_t _T11;const struct _CycFn*_T12;struct Cyc_Dict_Dict _T13;struct Cyc_Dict_Dict _T14;intptr_t _T15;{struct _tuple21 _T16;
# 1260
_T16.f0= f1;_T16.f1= f2;_T0= _T16;}{struct _tuple21 _T16=_T0;struct Cyc_Dict_Dict _T17;struct Cyc_Dict_Dict _T18;_T1= _T16.f0;_T2= _T1.BottomFL;_T3= _T2.tag;if(_T3!=1)goto _TL1F0;_T4= (intptr_t)1;
# 1262
return _T4;_TL1F0: _T5= _T16.f1;_T6= _T5.BottomFL;_T7= _T6.tag;if(_T7!=1)goto _TL1F2;_T8= (intptr_t)0;
# 1264
return _T8;_TL1F2: _T9= _T16.f0;_TA= _T9.ReachableFL;_T18= _TA.val;_TB= _T16.f1;_TC= _TB.ReachableFL;_T17= _TC.val;{struct Cyc_Dict_Dict d1=_T18;struct Cyc_Dict_Dict d2=_T17;_TD= d1;_TE= _TD.t;_TF= d2;_T10= _TF.t;
# 1266
if(_TE!=_T10)goto _TL1F4;_T11= (intptr_t)1;
return _T11;_TL1F4: _T12= & Cyc_CfFlowInfo_absRval_lessthan_approx__fn;_T13= d1;_T14= d2;_T15= 
Cyc_Dict_forall_intersect(_T12,_T13,_T14);return _T15;};}}struct _tuple24{void*f0;struct Cyc_List_List*f1;};
# 1272
struct _tuple24 Cyc_CfFlowInfo_unname_rval(void*rv){intptr_t _T0;void*_T1;int*_T2;int _T3;void*_T4;void*_T5;struct Cyc_List_List*_T6;struct _tuple24 _T7;
# 1274
struct Cyc_List_List*names=0;
# 1276
_TL1F6: _T0= (intptr_t)1;if(_T0)goto _TL1F7;else{goto _TL1F8;}
_TL1F7:{void*_T8;struct Cyc_Absyn_Vardecl*_T9;_T1= rv;_T2= (int*)_T1;_T3= *_T2;if(_T3!=8)goto _TL1F9;_T4= rv;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_TA=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T4;_T9= _TA->f1;_T5= _TA->f2;_T8= (void*)_T5;}{struct Cyc_Absyn_Vardecl*vd=_T9;void*rv2=_T8;{struct Cyc_List_List*_TA=_cycalloc(sizeof(struct Cyc_List_List));
# 1279
_TA->hd= vd;_TA->tl= names;_T6= (struct Cyc_List_List*)_TA;}names= _T6;
rv= rv2;goto _LL0;}_TL1F9:{struct _tuple24 _TA;
# 1283
_TA.f0= rv;_TA.f1= names;_T7= _TA;}return _T7;_LL0:;}goto _TL1F6;_TL1F8:;}
# 1287
void Cyc_CfFlowInfo_print_initlevel(enum Cyc_CfFlowInfo_InitLevel il){enum Cyc_CfFlowInfo_InitLevel _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;_T0= il;if(_T0!=Cyc_CfFlowInfo_NoneIL)goto _TL1FB;_T1= Cyc_stderr;_T2= 
# 1290
_tag_fat("uninitialized",sizeof(char),14U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1,_T2,_T3);goto _LL0;_TL1FB: _T4= Cyc_stderr;_T5= 
# 1293
_tag_fat("all-initialized",sizeof(char),16U);_T6= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4,_T5,_T6);goto _LL0;_LL0:;}
# 1298
void Cyc_CfFlowInfo_print_root(void*root){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc_Absyn_Vardecl*_T5;struct _tuple0*_T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;void*_TA;void*_TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc_String_pa_PrintArg_struct _TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc___cycFILE*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct Cyc_Absyn_Exp*_T14;void*_T15;_T0= root;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= root;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T16=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T3;_T15= _T16->f1;}{struct Cyc_Absyn_Vardecl*vd=_T15;{struct Cyc_String_pa_PrintArg_struct _T16;_T16.tag= 0;_T5= vd;_T6= _T5->name;
# 1301
({__typeof__(Cyc_Absynpp_qvar2string(_T6))_T17=Cyc_Absynpp_qvar2string(_T6);_T16.f1= _T17;});_T4= _T16;}{struct Cyc_String_pa_PrintArg_struct _T16=_T4;void*_T17[1];_T17[0]= & _T16;_T7= Cyc_stderr;_T8= _tag_fat("Root(%s)",sizeof(char),9U);_T9= _tag_fat(_T17,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}goto _LL0;}case 1: _TA= root;{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T16=(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_TA;_T14= _T16->f1;_TB= _T16->f2;_T15= (void*)_TB;}{struct Cyc_Absyn_Exp*e=_T14;void*t=_T15;{struct Cyc_String_pa_PrintArg_struct _T16;_T16.tag= 0;
# 1304
({__typeof__(Cyc_Absynpp_exp2string(e))_T17=Cyc_Absynpp_exp2string(e);_T16.f1= _T17;});_TC= _T16;}{struct Cyc_String_pa_PrintArg_struct _T16=_TC;{struct Cyc_String_pa_PrintArg_struct _T17;_T17.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(t))_T18=Cyc_Absynpp_typ2string(t);_T17.f1= _T18;});_TD= _T17;}{struct Cyc_String_pa_PrintArg_struct _T17=_TD;void*_T18[2];_T18[0]= & _T16;_T18[1]= & _T17;_TE= Cyc_stderr;_TF= _tag_fat("MallocPt(%s,%s)",sizeof(char),16U);_T10= _tag_fat(_T18,sizeof(void*),2);Cyc_fprintf(_TE,_TF,_T10);}}goto _LL0;}default: _T11= Cyc_stderr;_T12= 
# 1307
_tag_fat("InitParam(_,_)",sizeof(char),15U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T11,_T12,_T13);goto _LL0;}_LL0:;}
# 1312
void Cyc_CfFlowInfo_print_path(struct Cyc_List_List*p){struct Cyc_List_List*_T0;int*_T1;int _T2;struct Cyc_Int_pa_PrintArg_struct _T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;int*_TB;int _TC;struct Cyc_List_List*_TD;struct Cyc_Int_pa_PrintArg_struct _TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc___cycFILE*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_List_List*_T15;struct Cyc___cycFILE*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;{
struct Cyc_List_List*x=p;_TL201: if(x!=0)goto _TL1FF;else{goto _TL200;}
_TL1FF: _T0= x;{void*_T19=_T0->hd;int _T1A;_T1= (int*)_T19;_T2= *_T1;if(_T2!=0)goto _TL202;{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T1B=(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_T19;_T1A= _T1B->f1;}{int i=_T1A;{struct Cyc_Int_pa_PrintArg_struct _T1B;_T1B.tag= 1;
# 1316
_T1B.f1= i;_T3= _T1B;}{struct Cyc_Int_pa_PrintArg_struct _T1B=_T3;void*_T1C[1];_T1C[0]= & _T1B;_T4= Cyc_stderr;_T5= _tag_fat(".%d",sizeof(char),4U);_T6= _tag_fat(_T1C,sizeof(void*),1);Cyc_fprintf(_T4,_T5,_T6);}goto _LL0;}_TL202: _T7= x;_T8= _T7->tl;
# 1319
if(_T8==0)goto _TL204;_T9= x;_TA= _T9->tl;{
void*_T1B=_TA->hd;int _T1C;_TB= (int*)_T1B;_TC= *_TB;if(_TC!=0)goto _TL206;{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T1D=(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_T1B;_T1C= _T1D->f1;}{int i=_T1C;_TD= x;
# 1322
x= _TD->tl;{struct Cyc_Int_pa_PrintArg_struct _T1D;_T1D.tag= 1;
_T1D.f1= i;_TE= _T1D;}{struct Cyc_Int_pa_PrintArg_struct _T1D=_TE;void*_T1E[1];_T1E[0]= & _T1D;_TF= Cyc_stderr;_T10= _tag_fat("->%d",sizeof(char),5U);_T11= _tag_fat(_T1E,sizeof(void*),1);Cyc_fprintf(_TF,_T10,_T11);}goto _TL1FE;}_TL206: goto _LL5;_LL5:;}goto _TL205;_TL204: _TL205: _T12= Cyc_stderr;_T13= 
# 1329
_tag_fat("*",sizeof(char),2U);_T14= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T12,_T13,_T14);_LL0:;}_TL1FE: _T15= 
# 1313
_check_null(x);x= _T15->tl;goto _TL201;_TL200:;}_T16= Cyc_stderr;_T17= 
# 1331
_tag_fat(" ",sizeof(char),2U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T16,_T17,_T18);}
# 1334
void Cyc_CfFlowInfo_print_place(struct Cyc_CfFlowInfo_Place*p){struct Cyc_CfFlowInfo_Place*_T0;void*_T1;struct Cyc_CfFlowInfo_Place*_T2;struct Cyc_List_List*_T3;_T0= p;_T1= _T0->root;
Cyc_CfFlowInfo_print_root(_T1);_T2= p;_T3= _T2->path;
Cyc_CfFlowInfo_print_path(_T3);}
# 1339
void Cyc_CfFlowInfo_print_list(struct Cyc_List_List*x,const struct _CycFn*pr){intptr_t _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;void(*_T4)(void);void(*_T5)(const struct _CycFn*self,void*);struct Cyc_List_List*_T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc___cycFILE*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;
intptr_t first=(intptr_t)1;
# 1342
_TL208: if(x!=0)goto _TL209;else{goto _TL20A;}
_TL209: _T0= first;if(_T0)goto _TL20B;else{goto _TL20D;}
_TL20D: _T1= Cyc_stderr;_T2= _tag_fat(", ",sizeof(char),3U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1,_T2,_T3);
first= (intptr_t)0;goto _TL20C;_TL20B: _TL20C:{const struct _CycFn*_TC=pr;_T4= _TC->call;_T5= (void(*)(const struct _CycFn*self,void*))_T4;_T6= x;_T7= _T6->hd;_T5(_TC,_T7);}_T8= x;
# 1348
x= _T8->tl;goto _TL208;_TL20A: _T9= Cyc_stderr;_TA= 
# 1350
_tag_fat("\n",sizeof(char),2U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T9,_TA,_TB);}
# 1353
void Cyc_CfFlowInfo_print_absrval(void*rval){void*_T0;int*_T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;void*_T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;void*_T10;struct Cyc___cycFILE*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct Cyc___cycFILE*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;void*_T17;struct Cyc___cycFILE*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc___cycFILE*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;void*_T1E;void*_T1F;struct Cyc___cycFILE*_T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct Cyc___cycFILE*_T23;struct _fat_ptr _T24;struct _fat_ptr _T25;void*_T26;struct Cyc_CfFlowInfo_UnionRInfo _T27;struct Cyc_CfFlowInfo_UnionRInfo _T28;intptr_t _T29;struct Cyc___cycFILE*_T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;int _T2D;int _T2E;struct Cyc_Int_pa_PrintArg_struct _T2F;struct Cyc___cycFILE*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc___cycFILE*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;int _T36;unsigned _T37;struct _fat_ptr _T38;unsigned _T39;struct _fat_ptr _T3A;unsigned char*_T3B;void**_T3C;void**_T3D;int _T3E;void*_T3F;int _T40;unsigned _T41;struct _fat_ptr _T42;unsigned _T43;struct Cyc___cycFILE*_T44;struct _fat_ptr _T45;struct _fat_ptr _T46;struct Cyc___cycFILE*_T47;struct _fat_ptr _T48;struct _fat_ptr _T49;void*_T4A;void*_T4B;struct Cyc_String_pa_PrintArg_struct _T4C;struct Cyc_Int_pa_PrintArg_struct _T4D;struct Cyc___cycFILE*_T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;struct Cyc_String_pa_PrintArg_struct _T51;intptr_t _T52;struct Cyc___cycFILE*_T53;struct _fat_ptr _T54;struct _fat_ptr _T55;void*_T56;void*_T57;struct Cyc_String_pa_PrintArg_struct _T58;struct Cyc_Absyn_Vardecl*_T59;struct _tuple0*_T5A;struct Cyc___cycFILE*_T5B;struct _fat_ptr _T5C;struct _fat_ptr _T5D;struct Cyc___cycFILE*_T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct Cyc_Absyn_Vardecl*_T61;void*_T62;struct _fat_ptr _T63;int _T64;intptr_t _T65;void*_T66;enum Cyc_CfFlowInfo_InitLevel _T67;_T0= rval;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= Cyc_stderr;_T4= 
# 1356
_tag_fat("Zero",sizeof(char),5U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;case 1: _T6= Cyc_stderr;_T7= 
# 1360
_tag_fat("NotZeroAll",sizeof(char),11U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _LL0;case 2: _T9= rval;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T68=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T9;_T67= _T68->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T67;_TA= Cyc_stderr;_TB= 
# 1364
_tag_fat("Unknown(",sizeof(char),9U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA,_TB,_TC);
Cyc_CfFlowInfo_print_initlevel(il);_TD= Cyc_stderr;_TE= 
_tag_fat(")",sizeof(char),2U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TD,_TE,_TF);goto _LL0;}case 3: _T10= rval;{struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_T68=(struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*)_T10;_T67= _T68->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T67;_T11= Cyc_stderr;_T12= 
# 1370
_tag_fat("Esc(",sizeof(char),5U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T11,_T12,_T13);
Cyc_CfFlowInfo_print_initlevel(il);_T14= Cyc_stderr;_T15= 
_tag_fat(")",sizeof(char),2U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T14,_T15,_T16);goto _LL0;}case 4: _T17= rval;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T68=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T17;_T66= _T68->f1;}{struct Cyc_CfFlowInfo_Place*p=_T66;_T18= Cyc_stderr;_T19= 
# 1376
_tag_fat("AddrOf(",sizeof(char),8U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T18,_T19,_T1A);
Cyc_CfFlowInfo_print_place(p);_T1B= Cyc_stderr;_T1C= 
_tag_fat(")",sizeof(char),2U);_T1D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1B,_T1C,_T1D);goto _LL0;}case 5: _T1E= rval;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T68=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T1E;_T1F= _T68->f1;_T66= (void*)_T1F;}{void*r=_T66;_T20= Cyc_stderr;_T21= 
# 1382
_tag_fat("UniquePtr(",sizeof(char),11U);_T22= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T20,_T21,_T22);
Cyc_CfFlowInfo_print_absrval(r);_T23= Cyc_stderr;_T24= 
_tag_fat(")",sizeof(char),2U);_T25= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T23,_T24,_T25);goto _LL0;}case 6: _T26= rval;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T68=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T26;_T27= _T68->f1;_T65= _T27.is_union;_T28= _T68->f1;_T64= _T28.fieldnum;_T63= _T68->f2;}{intptr_t is_union=_T65;int f=_T64;struct _fat_ptr d=_T63;_T29= is_union;
# 1388
if(!_T29)goto _TL20F;_T2A= Cyc_stderr;_T2B= 
_tag_fat("AggrUnion{",sizeof(char),11U);_T2C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2A,_T2B,_T2C);_T2D= f;_T2E= - 1;
if(_T2D==_T2E)goto _TL211;{struct Cyc_Int_pa_PrintArg_struct _T68;_T68.tag= 1;
_T68.f1= f;_T2F= _T68;}{struct Cyc_Int_pa_PrintArg_struct _T68=_T2F;void*_T69[1];_T69[0]= & _T68;_T30= Cyc_stderr;_T31= _tag_fat("tag == %d;",sizeof(char),11U);_T32= _tag_fat(_T69,sizeof(void*),1);Cyc_fprintf(_T30,_T31,_T32);}goto _TL212;_TL211: _TL212: goto _TL210;
# 1393
_TL20F: _T33= Cyc_stderr;_T34= _tag_fat("AggrStruct{",sizeof(char),12U);_T35= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T33,_T34,_T35);_TL210:{
# 1395
int i=0;_TL216: _T36= i;_T37= (unsigned)_T36;_T38= d;_T39= _get_fat_size(_T38,sizeof(void*));if(_T37 < _T39)goto _TL214;else{goto _TL215;}
_TL214: _T3A= d;_T3B= _T3A.curr;_T3C= (void**)_T3B;_T3D= _check_null(_T3C);_T3E= i;_T3F= _T3D[_T3E];Cyc_CfFlowInfo_print_absrval(_T3F);_T40= i + 1;_T41= (unsigned)_T40;_T42= d;_T43= 
_get_fat_size(_T42,sizeof(void*));if(_T41 >= _T43)goto _TL217;_T44= Cyc_stderr;_T45= 
_tag_fat(",",sizeof(char),2U);_T46= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T44,_T45,_T46);goto _TL218;_TL217: _TL218:
# 1395
 i= i + 1;goto _TL216;_TL215:;}_T47= Cyc_stderr;_T48= 
# 1401
_tag_fat("}",sizeof(char),2U);_T49= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T47,_T48,_T49);goto _LL0;}case 7: _T4A= rval;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T68=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T4A;_T66= _T68->f1;_T64= _T68->f2;_T4B= _T68->f3;_T62= (void*)_T4B;_T65= _T68->f4;}{struct Cyc_Absyn_Exp*e=_T66;int i=_T64;void*r=_T62;intptr_t l=_T65;{struct Cyc_String_pa_PrintArg_struct _T68;_T68.tag= 0;
# 1405
({__typeof__(Cyc_Absynpp_exp2string(e))_T69=Cyc_Absynpp_exp2string(e);_T68.f1= _T69;});_T4C= _T68;}{struct Cyc_String_pa_PrintArg_struct _T68=_T4C;{struct Cyc_Int_pa_PrintArg_struct _T69;_T69.tag= 1;_T69.f1= i;_T4D= _T69;}{struct Cyc_Int_pa_PrintArg_struct _T69=_T4D;void*_T6A[2];_T6A[0]= & _T68;_T6A[1]= & _T69;_T4E= Cyc_stderr;_T4F= _tag_fat("[Consumed(%s,%d,",sizeof(char),17U);_T50= _tag_fat(_T6A,sizeof(void*),2);Cyc_fprintf(_T4E,_T4F,_T50);}}
Cyc_CfFlowInfo_print_absrval(r);{struct Cyc_String_pa_PrintArg_struct _T68;_T68.tag= 0;_T52= l;
if(!_T52)goto _TL219;({__typeof__(_tag_fat("local",sizeof(char),6U))_T69=_tag_fat("local",sizeof(char),6U);_T68.f1= _T69;});goto _TL21A;_TL219:({__typeof__(_tag_fat("",sizeof(char),1U))_T69=_tag_fat("",sizeof(char),1U);_T68.f1= _T69;});_TL21A: _T51= _T68;}{struct Cyc_String_pa_PrintArg_struct _T68=_T51;void*_T69[1];_T69[0]= & _T68;_T53= Cyc_stderr;_T54= _tag_fat(",%s)]",sizeof(char),6U);_T55= _tag_fat(_T69,sizeof(void*),1);Cyc_fprintf(_T53,_T54,_T55);}goto _LL0;}default: _T56= rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T68=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T56;_T61= _T68->f1;_T57= _T68->f2;_T66= (void*)_T57;}{struct Cyc_Absyn_Vardecl*n=_T61;void*r=_T66;{struct Cyc_String_pa_PrintArg_struct _T68;_T68.tag= 0;_T59= n;_T5A= _T59->name;
# 1411
({__typeof__(Cyc_Absynpp_qvar2string(_T5A))_T69=Cyc_Absynpp_qvar2string(_T5A);_T68.f1= _T69;});_T58= _T68;}{struct Cyc_String_pa_PrintArg_struct _T68=_T58;void*_T69[1];_T69[0]= & _T68;_T5B= Cyc_stderr;_T5C= _tag_fat("[NamedLocation(%s,",sizeof(char),19U);_T5D= _tag_fat(_T69,sizeof(void*),1);Cyc_fprintf(_T5B,_T5C,_T5D);}
Cyc_CfFlowInfo_print_absrval(r);_T5E= Cyc_stderr;_T5F= 
_tag_fat(")]",sizeof(char),3U);_T60= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5E,_T5F,_T60);goto _LL0;}}_LL0:;}
# 1418
static void Cyc_CfFlowInfo_print_flow_mapping(void*root,void*rval){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;_T0= Cyc_stderr;_T1= 
_tag_fat("    ",sizeof(char),5U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);
Cyc_CfFlowInfo_print_root(root);_T3= Cyc_stderr;_T4= 
_tag_fat(" --> ",sizeof(char),6U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);
Cyc_CfFlowInfo_print_absrval(rval);_T6= Cyc_stderr;_T7= 
_tag_fat("\n",sizeof(char),2U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);}static void Cyc_CfFlowInfo_print_flow_mapping(void*,void*);static void Cyc_CfFlowInfo_print_flow_mapping__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_CfFlowInfo_print_flow_mapping(a0,a1);}static const struct _CycFn Cyc_CfFlowInfo_print_flow_mapping__fn={(void(*)(void))Cyc_CfFlowInfo_print_flow_mapping__entry,(void(*)(void))Cyc_CfFlowInfo_print_flow_mapping};
# 1426
void Cyc_CfFlowInfo_print_flowdict(struct Cyc_Dict_Dict d){const struct _CycFn*_T0;struct Cyc_Dict_Dict _T1;_T0= & Cyc_CfFlowInfo_print_flow_mapping__fn;_T1= d;Cyc_Dict_iter(_T0,_T1);}
# 1428
void Cyc_CfFlowInfo_print_flow(union Cyc_CfFlowInfo_FlowInfo f){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;union Cyc_CfFlowInfo_FlowInfo _T6;struct _union_FlowInfo_ReachableFL _T7;struct Cyc___cycFILE*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Dict_Dict _TE;_T0= f;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL21B;_T3= Cyc_stderr;_T4= 
# 1431
_tag_fat("  BottomFL\n",sizeof(char),12U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;_TL21B: _T6= f;_T7= _T6.ReachableFL;_TE= _T7.val;{struct Cyc_Dict_Dict fd=_TE;_T8= Cyc_stderr;_T9= 
# 1434
_tag_fat("  ReachableFL:\n",sizeof(char),16U);_TA= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T8,_T9,_TA);
Cyc_CfFlowInfo_print_flowdict(fd);_TB= Cyc_stderr;_TC= 
_tag_fat("\n",sizeof(char),2U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TB,_TC,_TD);goto _LL0;}_LL0:;}
