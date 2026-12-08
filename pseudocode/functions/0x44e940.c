// rea decompile_all
// name: FUN_0044e940
// address: 0x44e940
// body: available
// range: 0x44e940-0x44f22d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0044e940(void **param_1,int param_2,Data *param_3,void **param_4,uint param_5,uint param_6)

{
  Data *pDVar1;
  Data *pDVar2;
  Data *pDVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  void **ppvVar7;
  uint *puVar8;
  uint uVar9;
  void **ppvVar10;
  void **ppvVar11;
  int *piVar12;
  int in_ECX;
  void **extraout_ECX;
  void **extraout_ECX_00;
  void **extraout_ECX_01;
  code *pcVar13;
  Data *pDVar14;
  void **local_e8;
  void *local_c8 [6];
  void *local_b0;
  void *local_ac;
  void *local_a8;
  char local_a1;
  undefined8 local_a0;
  void **local_98;
  int local_94;
  uint local_90;
  Data *local_8c;
  void **local_88;
  undefined1 *local_84;
  void **local_80;
  Data *local_7c;
  char local_75 [17];
  void ***local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  void ***local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  void ***local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059b203;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_75 + 0x71);
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 == (void **)0x0 && param_2 == 0) goto LAB_0044f1a5;
  local_e8 = &param_1;
  cVar4 = FUN_00442b50();
  if (cVar4 == '\0') goto LAB_0044f1a5;
  local_e8 = (void **)&local_a0;
  local_a0 = 0;
  FUN_00572d70();
  local_8._0_1_ = 1;
  if (((byte)DAT_0112dc40 & 1) == 0) {
    uVar9 = param_6;
  }
  else {
    local_24 = FUN_0044c210();
    uVar9 = param_6;
    local_88 = param_4;
    local_98 = *(void ***)(in_ECX + 0xc);
    local_80 = local_a0._4_4_;
    local_64 = &local_98;
    local_1c = (int)local_a0._4_4_ << 3;
    local_54 = &local_88;
    local_e8 = (void **)0x6;
    local_44 = &local_90;
    local_34 = &local_80;
    local_84 = (undefined1 *)param_5;
    local_94 = *(int *)(in_ECX + 0x10);
    local_90 = param_6;
    local_60 = 0;
    local_5c = 8;
    local_58 = 0;
    local_50 = 0;
    local_4c = 8;
    local_48 = 0;
    local_40 = 0;
    local_3c = 4;
    local_38 = 0;
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005d9d58,0);
  }
  *(undefined1 *)(in_ECX + 0x54) = 0;
  if ((uVar9 == 0) || (local_a1 = '\0', uVar9 == 2)) {
    local_a1 = '\x01';
  }
  bVar5 = QListData::isEmpty((QListData *)&param_3);
  if (bVar5) {
    if (local_a1 != '\0') {
      FUN_004748e0();
      cVar4 = FUN_004737d0();
      if (cVar4 == '\0') {
        local_e8 = param_4;
        iVar6 = FUN_0044d1f0();
        if (iVar6 != 0) {
          local_e8 = (void **)0x44ebb5;
          FUN_00441c70();
        }
      }
      else {
        local_e8 = *(void ***)(in_ECX + 0xc);
        FUN_004eae30(&local_98);
        if (local_98 == (void **)0x0 && local_94 == 0) {
          if (((byte)DAT_0112dc40 & 1) != 0) {
            local_e8 = *(void ***)(in_ECX + 0xc);
            FUN_00442a20(&DAT_01112030,&DAT_005d9e18);
          }
          local_e8 = (void **)DAT_011120fc;
          FUN_004ec520(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),DAT_011120f8);
          local_e8 = (void **)0x44eb91;
          FUN_0044e890();
          goto LAB_0044f197;
        }
      }
    }
    local_e8 = (void **)0x44ebbd;
    FUN_0044e890();
    goto LAB_0044f197;
  }
  local_8c = (Data *)shared_null_exref;
  local_a8 = (void *)CONCAT31(local_a8._1_3_,uVar9 != 3);
  local_7c = (Data *)shared_null_exref;
  local_8 = CONCAT31(local_8._1_3_,3);
  local_e8 = (void **)0x44ebe6;
  piVar12 = (int *)FUN_00433ea0();
  if ((*piVar12 != 1) && (*piVar12 != 0)) {
    local_e8 = (void **)0x44ec02;
    FUN_0044ce10();
  }
  ppvVar7 = QListData::begin((QListData *)&param_3);
  local_80 = (void **)0x0;
  local_e8 = (void **)0x44ec20;
  FUN_0044d1b0();
  ppvVar11 = local_80;
  for (; ppvVar7 != ppvVar11; ppvVar7 = ppvVar7 + 1) {
    local_e8 = (void **)0x44ec3a;
    FUN_005719a0();
    local_8 = CONCAT31(local_8._1_3_,4);
    cVar4 = FUN_00572f90();
    if (cVar4 == '\0') {
LAB_0044eda5:
      QString::~QString((QString *)&local_2c);
      FUN_0052dd10();
      goto LAB_0044ede7;
    }
    local_e8 = (void **)0x44ec5d;
    FUN_00571f20();
    local_e8 = (void **)0x44ec6c;
    local_e8 = (void **)FUN_00571f20();
    local_90 = *(uint *)(in_ECX + 0x20);
    local_80 = local_e8;
    puVar8 = (uint *)FUN_0044d440();
    local_75[0] = '\0';
    local_84 = (undefined1 *)*puVar8;
    local_e8 = (void **)local_75;
    FUN_005719a0(&local_5c);
    local_80 = (void **)FUN_0044c3a0(local_98,local_94);
    if ((local_75[0] == '\0') || (param_6 == 3)) {
      if ((local_84 != (undefined1 *)local_90) && (param_6 != 3)) {
        if (local_80 == (void **)0x0) goto LAB_0044eda5;
        local_e8 = (void **)0x44ed44;
        piVar12 = (int *)FUN_0043ec60();
        local_e8 = (void **)*piVar12;
        FUN_004755e0();
        cVar4 = FUN_004403e0();
        if (cVar4 == '\0') {
          local_e8 = (void **)0x44ed6c;
          FUN_0044c900();
        }
      }
    }
    else {
      if (local_80 == (void **)0x0) goto LAB_0044eda5;
      local_e8 = (void **)0x44ed0e;
      FUN_0044c900();
      local_e8 = local_98;
      FUN_004755e0();
    }
    local_8 = CONCAT31(local_8._1_3_,3);
    QString::~QString((QString *)&local_2c);
    FUN_0052dd10();
  }
  bVar5 = QListData::isEmpty((QListData *)&local_7c);
  if (bVar5) {
    local_e8 = (void **)0x44eda3;
    FUN_0044e890();
LAB_0044ede7:
    local_8 = CONCAT31(local_8._1_3_,5);
    local_e8 = (void **)0x44edf3;
    piVar12 = (int *)FUN_00433ea0();
    if (*piVar12 == 0) {
LAB_0044ee1b:
      pDVar3 = local_7c;
      pDVar2 = local_7c + (*(int *)(local_7c + 8) + 4) * 4;
      pDVar14 = local_7c + (*(int *)(local_7c + 0xc) + 4) * 4;
      pcVar13 = dispose_exref;
      while (dispose_exref = pcVar13, pDVar14 != pDVar2) {
        pDVar14 = pDVar14 + -4;
        local_e8 = *(void ***)pDVar14;
        FUN_005951ba();
        pcVar13 = dispose_exref;
      }
      local_e8 = (void **)0x44ee50;
      QListData::dispose(pDVar3);
    }
    else {
      if (*piVar12 != -1) {
        local_e8 = (void **)0x44ee09;
        piVar12 = (int *)FUN_00433eb0();
        LOCK();
        iVar6 = *piVar12;
        *piVar12 = *piVar12 + -1;
        UNLOCK();
        if (iVar6 == 1) goto LAB_0044ee1b;
      }
      pcVar13 = dispose_exref;
    }
    local_8._0_1_ = 6;
    local_e8 = (void **)0x44ee6a;
    piVar12 = (int *)FUN_00433ea0();
    if (*piVar12 == 0) {
LAB_0044ee9d:
      local_e8 = (void **)0x44eea5;
      (*pcVar13)();
    }
    else if (*piVar12 != -1) {
      local_e8 = (void **)0x44ee87;
      piVar12 = (int *)FUN_00433eb0();
      LOCK();
      iVar6 = *piVar12;
      *piVar12 = *piVar12 + -1;
      UNLOCK();
      if (iVar6 == 1) goto LAB_0044ee9d;
    }
  }
  else {
    local_e8 = param_1;
    FUN_00511f60();
    piVar12 = (int *)(in_ECX + 8);
    ppvVar7 = (void **)0x0;
    iVar6 = 0;
    LOCK();
    if (*piVar12 == 0) {
      *piVar12 = 0;
    }
    else {
      iVar6 = *piVar12;
    }
    UNLOCK();
    if (iVar6 == 0) goto LAB_0044ede7;
    if (local_a1 == '\0') {
LAB_0044eed7:
      local_a1 = '\0';
    }
    else {
      uVar9 = QListData::size((QListData *)&param_3);
      ppvVar7 = (void **)(uint)(param_6 == 2);
      if (*(uint *)(in_ECX + 0x50) >> (param_6 == 2) <= uVar9) goto LAB_0044eed7;
      local_a1 = '\x01';
    }
    uVar9 = param_6;
    if ((param_6 != 2) || (local_75[0] = '\x01', local_a1 == '\0')) {
      local_75[0] = '\0';
    }
    if (param_4 == (void **)0x0 && param_5 == 0) {
LAB_0044efd9:
      local_90 = CONCAT31(local_90._1_3_,1);
    }
    else {
      LOCK();
      if (*piVar12 == 0) {
        *piVar12 = 0;
      }
      UNLOCK();
      local_e8 = (void **)0x44ef1c;
      FUN_00568ce0();
      local_a8 = local_b0;
      local_84 = local_ac;
      ppvVar10 = QListData::end((QListData *)&local_7c);
      ppvVar11 = QListData::begin((QListData *)&local_7c);
      ppvVar7 = extraout_ECX;
      for (; ppvVar11 != ppvVar10; ppvVar11 = ppvVar11 + 1) {
        ppvVar7 = *ppvVar11;
        uVar9 = param_6;
        if ((*ppvVar7 == local_a8) && (ppvVar7[1] == local_84)) goto LAB_0044efd9;
      }
      if (local_75[0] != '\0') goto LAB_0044efd9;
      if (uVar9 == 1) {
        local_e8 = (void **)0x44ef7e;
        piVar12 = (int *)FUN_00433ea0();
        if ((*piVar12 != 1) && (*piVar12 != 0)) {
          local_e8 = (void **)0x44ef99;
          FUN_0044ce10();
        }
        QListData::end((QListData *)&param_3);
        local_e8 = local_c8;
        local_e8 = (void **)FUN_00571f20();
        cVar4 = FUN_0044b2d0();
        ppvVar7 = extraout_ECX_00;
        if ((cVar4 != '\0') &&
           (iVar6 = QListData::size((QListData *)&param_3), ppvVar7 = extraout_ECX_01, iVar6 == 1))
        goto LAB_0044efd9;
      }
      local_90 = local_90 & 0xffffff00;
    }
    local_84 = (undefined1 *)&local_e8;
    local_e8 = ppvVar7;
    FUN_0044b3c0(&local_7c);
    FUN_004723b0();
    local_e8 = param_4;
    local_84 = (undefined1 *)FUN_0044d1f0();
    if (local_84 == (undefined1 *)0x0) {
      if (local_a1 != '\0') goto LAB_0044f0ff;
    }
    else {
      if (((uVar9 == 0) && (param_4 != (void **)0x0 || param_5 != 0)) &&
         (iVar6 = QListData::size((QListData *)&local_7c), iVar6 == 1)) {
        local_e8 = (void **)0x44f041;
        piVar12 = (int *)FUN_00433ea0();
        if ((*piVar12 != 1) && (*piVar12 != 0)) {
          local_e8 = (void **)0x44f05d;
          FUN_0044cef0();
        }
        ppvVar7 = QListData::begin((QListData *)&local_7c);
        ppvVar7 = *ppvVar7;
        local_e8 = (void **)0x44f077;
        FUN_0043ec60();
        local_e8 = ppvVar7;
        cVar4 = FUN_0044bef0();
        if (cVar4 == '\0') goto LAB_0044f089;
        bVar5 = true;
      }
      else {
LAB_0044f089:
        bVar5 = false;
      }
      if ((local_a1 != '\0') || (bVar5)) {
LAB_0044f0ff:
        FUN_004748e0();
      }
    }
    bVar5 = QListData::isEmpty((QListData *)&local_8c);
    if (!bVar5) {
      local_e8 = (void **)0x44f0b9;
      FUN_0044d4a0();
    }
    if (*(char *)(in_ECX + 0x24) == '\0') {
      *(void ***)(in_ECX + 0x55) = param_4;
      *(uint *)(in_ECX + 0x59) = param_5;
      cVar4 = FUN_004733c0();
      if (cVar4 == '\0') {
        local_e8 = (void **)DAT_0112dc7c;
        FUN_0044dad0(DAT_0112dc78);
      }
      else {
        local_e8 = (void **)0x44f113;
        FUN_0044e890();
      }
    }
    else if (uVar9 != 3) {
      if (*(int *)(in_ECX + 0x55) != 0 || *(void ***)(in_ECX + 0x59) != (void **)0x0) {
        local_e8 = *(void ***)(in_ECX + 0x59);
        FUN_00512070(*(int *)(in_ECX + 0x55));
        *(undefined4 *)(in_ECX + 0x55) = 0;
        *(undefined4 *)(in_ECX + 0x59) = 0;
      }
    }
    FUN_0044be70();
    local_8._0_1_ = 7;
    local_e8 = (void **)0x44f15d;
    piVar12 = (int *)FUN_00433ea0();
    if (*piVar12 == 0) {
LAB_0044f188:
      local_e8 = (void **)0x44f194;
      QListData::dispose(local_8c);
    }
    else if (*piVar12 != -1) {
      local_e8 = (void **)0x44f176;
      piVar12 = (int *)FUN_00433eb0();
      LOCK();
      iVar6 = *piVar12;
      *piVar12 = *piVar12 + -1;
      UNLOCK();
      if (iVar6 == 1) goto LAB_0044f188;
    }
  }
LAB_0044f197:
  thunk_FUN_0044c130();
LAB_0044f1a5:
  local_8 = 8;
  local_e8 = (void **)0x44f1b4;
  piVar12 = (int *)FUN_00433ea0();
  if (*piVar12 != 0) {
    if (*piVar12 == -1) {
      ExceptionList = local_10;
      return;
    }
    local_e8 = (void **)0x44f1ca;
    piVar12 = (int *)FUN_00433eb0();
    LOCK();
    iVar6 = *piVar12;
    *piVar12 = *piVar12 + -1;
    UNLOCK();
    if (iVar6 != 1) {
      ExceptionList = local_10;
      return;
    }
  }
  pDVar3 = param_3;
  pDVar2 = param_3 + (*(int *)(param_3 + 8) + 4) * 4;
  pDVar14 = param_3 + (*(int *)(param_3 + 0xc) + 4) * 4;
  while (pDVar14 != pDVar2) {
    pDVar1 = pDVar14 + -4;
    pDVar14 = pDVar14 + -4;
    if (*(undefined4 **)pDVar1 != (undefined4 *)0x0) {
      local_e8 = (void **)0x44f202;
      (**(code **)**(undefined4 **)pDVar1)();
    }
  }
  local_e8 = (void **)0x44f20d;
  QListData::dispose(pDVar3);
  ExceptionList = local_10;
  return;
}

