// rea decompile_all
// name: FUN_004740e0
// address: 0x4740e0
// body: available
// range: 0x4740e0-0x474772 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004740e0(QMapNodeBase *param_1,int param_2)

{
  QListData *this;
  undefined4 *puVar1;
  bool bVar2;
  uint uVar3;
  QMapNodeBase *pQVar4;
  int *piVar5;
  void **ppvVar6;
  int iVar7;
  void **ppvVar8;
  void **ppvVar9;
  int *in_ECX;
  Data *pDVar10;
  QMapNodeBase *pQVar11;
  Data *pDVar12;
  void **local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  QMapNodeBase *local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  QMapNodeBase *local_bc;
  QMapNodeBase *local_b8;
  QMapNodeBase *local_b4;
  int local_b0;
  Data *local_ac;
  QMapNodeBase *local_a8;
  undefined1 local_a4 [16];
  int *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  QMapNodeBase **local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  Data **local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [16];
  QMapNodeBase **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  QMapNodeBase **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059fd2b;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  local_14 = uVar3;
  if ((DAT_0112dc40 & 1) != 0) {
    local_bc = param_1;
    local_b4 = (QMapNodeBase *)*in_ECX;
    local_34 = &local_b4;
    local_24 = &local_bc;
    local_b8 = (QMapNodeBase *)param_2;
    local_b0 = in_ECX[1];
    local_30 = 0;
    local_2c = 8;
    local_28 = 0;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005dac70,0,3,local_44);
  }
  local_a8 = (QMapNodeBase *)0x0;
  FUN_004732e0(&local_a8,param_1,param_2);
  FUN_00472c40(uVar3);
  pQVar11 = local_a8;
  if (local_a8 == (QMapNodeBase *)(in_ECX[2] + 8)) {
    ExceptionList = local_10;
    return;
  }
  pQVar4 = QMapNodeBase::previousNode((QMapNodeBase *)(in_ECX[2] + 8));
  this = (QListData *)(pQVar11 + 0x18);
  local_b8 = *(QMapNodeBase **)(pQVar4 + 0x10);
  local_b0 = *(int *)(pQVar4 + 0x14);
  if ((DAT_0112dc40 & 1) != 0) {
    local_ac = (Data *)QListData::size(this);
    piVar5 = (int *)FUN_00433ea0(*(undefined4 *)this);
    if ((*piVar5 != 1) && (*piVar5 != 0)) {
      FUN_0044cef0(*(undefined4 *)(*(int *)this + 4));
    }
    ppvVar6 = QListData::end(this);
    puVar1 = ppvVar6[-1];
    piVar5 = (int *)FUN_00433ea0(*(undefined4 *)this);
    if ((*piVar5 != 1) && (*piVar5 != 0)) {
      FUN_0044cef0(*(undefined4 *)(*(int *)this + 4));
    }
    ppvVar6 = QListData::begin(this);
    local_d8 = puVar1[1];
    local_90 = 0;
    local_dc = *puVar1;
    local_d0 = *(undefined4 *)((int)*ppvVar6 + 4);
    local_d4 = *(undefined4 *)*ppvVar6;
    local_cc = param_1;
    local_c8 = param_2;
    local_8c = 8;
    local_88 = 0;
    local_80 = 0;
    local_c4 = *in_ECX;
    local_c0 = in_ECX[1];
    local_94 = &local_c4;
    local_84 = &local_cc;
    local_74 = &local_d4;
    local_64 = &local_dc;
    local_54 = &local_ac;
    local_7c = 8;
    local_78 = 0;
    local_70 = 0;
    local_6c = 8;
    local_68 = 0;
    local_60 = 0;
    local_5c = 8;
    local_58 = 0;
    local_50 = 0;
    local_4c = 4;
    local_48 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005dac80,0,6,local_a4);
    pQVar11 = local_a8;
  }
  if ((*(QMapNodeBase **)(pQVar11 + 0x10) != param_1) || (*(int *)(pQVar11 + 0x14) != param_2)) {
    iVar7 = QListData::size(this);
    if (iVar7 < 1) {
      ExceptionList = local_10;
      return;
    }
    ppvVar6 = QListData::at(this,-1);
    ppvVar8 = QListData::end(this);
    do {
      ppvVar6 = ppvVar6 + 1;
      if (ppvVar6 == ppvVar8) {
        ExceptionList = local_10;
        return;
      }
    } while ((*(QMapNodeBase **)*ppvVar6 != param_1) || (*(int *)((int)*ppvVar6 + 4) != param_2));
    ppvVar8 = QListData::begin(this);
    iVar7 = (int)ppvVar6 - (int)ppvVar8 >> 2;
    if (iVar7 == -1) {
      ExceptionList = local_10;
      return;
    }
    local_a8 = param_1;
    local_b0 = param_2;
    piVar5 = (int *)FUN_00433ea0(*(undefined4 *)this);
    if ((*piVar5 != 1) && (*piVar5 != 0)) {
      FUN_0044cef0(*(undefined4 *)(*(int *)this + 4));
    }
    local_e0 = QListData::at(this,iVar7);
    local_ac = (Data *)QListData::end(this);
    FUN_005951ba(*local_e0,8);
    pDVar12 = (Data *)(local_e0 + 1);
    pDVar10 = local_ac;
    if (pDVar12 != local_ac) {
      pQVar11 = local_a8;
      do {
        piVar5 = *(int **)pDVar12;
        if (((QMapNodeBase *)*piVar5 == pQVar11) && (piVar5[1] == local_b0)) {
          FUN_005951ba(piVar5,8);
          pDVar10 = local_ac;
          pQVar11 = local_a8;
        }
        else {
          *local_e0 = piVar5;
          local_e0 = local_e0 + 1;
        }
        pDVar12 = pDVar12 + 4;
      } while (pDVar12 != pDVar10);
    }
    *(int *)(*(int *)this + 0xc) =
         *(int *)(*(int *)this + 0xc) - ((int)pDVar10 - (int)local_e0 >> 2);
    ExceptionList = local_10;
    return;
  }
  if ((DAT_0112dc40 & 1) != 0) {
    FUN_00451770(&DAT_01112030,&DAT_005daca0,*in_ECX,in_ECX[1],param_1,param_2);
  }
  local_a8 = (QMapNodeBase *)0x0;
  FUN_00472c40();
  iVar7 = FUN_00473260(&param_1);
  if (iVar7 == 0) {
    local_a8 = (QMapNodeBase *)shared_null_exref;
    goto LAB_004744a0;
  }
  pQVar11 = *(QMapNodeBase **)(iVar7 + 0x18);
  *(code **)(iVar7 + 0x18) = shared_null_exref;
  local_8 = 0;
  local_ac = (Data *)pQVar11;
  FUN_00472ba0(iVar7);
  local_ac = (Data *)shared_null_exref;
  local_8 = 1;
  local_a8 = pQVar11;
  piVar5 = (int *)FUN_00433ea0(shared_null_exref);
  pDVar10 = local_ac;
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_004744a0;
    piVar5 = (int *)FUN_00433eb0(local_ac);
    LOCK();
    iVar7 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar7 != 1) goto LAB_004744a0;
  }
  iVar7 = *(int *)(pDVar10 + 8);
  pDVar12 = pDVar10 + (*(int *)(pDVar10 + 0xc) + 4) * 4;
  if (pDVar12 != pDVar10 + (iVar7 + 4) * 4) {
    do {
      pDVar12 = pDVar12 + -4;
      FUN_005951ba(*(undefined4 *)pDVar12,8);
    } while (pDVar12 != pDVar10 + (iVar7 + 4) * 4);
    pDVar10 = local_ac;
  }
  QListData::dispose(pDVar10);
LAB_004744a0:
  local_8 = 2;
  piVar5 = (int *)FUN_00433ea0(local_a8);
  if ((*piVar5 != 1) && (*piVar5 != 0)) {
    FUN_0044cef0(*(undefined4 *)(local_a8 + 4));
  }
  ppvVar6 = QListData::begin((QListData *)&local_a8);
  piVar5 = (int *)FUN_00433ea0(local_a8);
  if ((*piVar5 != 1) && (*piVar5 != 0)) {
    ppvVar8 = QListData::begin((QListData *)&local_a8);
    piVar5 = (int *)FUN_00433ea0(local_a8);
    if ((*piVar5 != 1) && (*piVar5 != 0)) {
      FUN_0044cef0(*(undefined4 *)(local_a8 + 4));
    }
    ppvVar9 = QListData::begin((QListData *)&local_a8);
    ppvVar6 = ppvVar9 + ((int)ppvVar6 - (int)ppvVar8 >> 2);
  }
  FUN_005951ba(*ppvVar6,8);
  QListData::erase((QListData *)&local_a8,ppvVar6);
  bVar2 = QListData::isEmpty((QListData *)&local_a8);
  if (bVar2) {
    if ((local_b8 == param_1) && (local_b0 == param_2)) {
      if ((DAT_0112dc40 & 1) != 0) {
        local_20 = 0;
        local_1c = 8;
        local_18 = 0;
        local_b4 = (QMapNodeBase *)*in_ECX;
        local_b0 = in_ECX[1];
        local_24 = &local_b4;
        FUN_0043ae20(&DAT_01112030,&DAT_005dac90,0,2,&local_34);
      }
      *(undefined1 *)(in_ECX + 3) = 0;
    }
    FUN_0044be70();
  }
  else {
    FUN_004735c0(&local_a8);
    FUN_0044be70();
  }
  ExceptionList = local_10;
  return;
}

