// rea decompile_all
// name: FUN_004fe8e0
// address: 0x4fe8e0
// body: available
// range: 0x4fe8e0-0x4fef69 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004fe970) */
/* WARNING: Removing unreachable block (ram,0x004fe97b) */

undefined4 FUN_004fe8e0(code *param_1)

{
  void *pvVar1;
  wchar_t wVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  void *pvVar7;
  char cVar8;
  bool bVar9;
  void *pvVar10;
  int iVar11;
  QString *this;
  wchar_t *pwVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  code *pcVar16;
  void **in_ECX;
  wchar_t *pwVar17;
  void **ppvVar18;
  undefined1 *puVar19;
  void **ppvVar20;
  undefined1 local_b0 [24];
  undefined1 local_98 [24];
  undefined **local_80;
  undefined4 *local_7c;
  undefined4 local_78;
  code *local_74;
  code *local_70;
  void **local_6c;
  code *local_68;
  undefined4 *local_64;
  code *local_60;
  undefined4 local_5c;
  int local_58;
  undefined1 local_54 [16];
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  code **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  void **local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar7 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b2459;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_54 + 0x50);
  bVar6 = false;
  bVar5 = false;
  bVar4 = false;
  bVar9 = false;
  local_74 = param_1;
  local_64 = (undefined4 *)0x0;
  if (param_1 == (code *)0x0) {
    return 0;
  }
  pvVar10 = (void *)0x0;
  LOCK();
  pvVar1 = in_ECX[0x12];
  ExceptionList = &local_10;
  if (pvVar1 == (void *)0x0) {
    in_ECX[0x12] = (void *)0x0;
  }
  else {
    pvVar10 = pvVar1;
  }
  UNLOCK();
  if (pvVar10 == (void *)0x0) {
    ExceptionList = pvVar7;
    return 0;
  }
  if (*(char *)(in_ECX + 0xd) != '\0') {
    ExceptionList = pvVar7;
    return 0;
  }
  local_58 = 0;
  local_6c = in_ECX;
  iVar11 = FUN_00582840(local_14);
  if (iVar11 == 0) {
    local_58 = 0;
  }
  else {
    local_58 = iVar11 + 8;
    if (local_58 != 0) {
      LOCK();
      *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + 1;
      UNLOCK();
    }
  }
  LOCK();
  UNLOCK();
  local_8 = 0;
  LOCK();
  if (local_58 == 0) {
    local_58 = 0;
  }
  UNLOCK();
  if (local_58 == 0) goto LAB_004fef3c;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    LOCK();
    if (local_58 == 0) {
      local_58 = 0;
    }
    UNLOCK();
    iVar11 = FUN_0056bc90(&local_80);
    puVar19 = local_b0;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_64 = (undefined4 *)0x1;
    local_6c = (void **)QString::toStdWString((QString *)(iVar11 + 4));
    local_8 = 2;
    local_64 = (undefined4 *)0x3;
    this = (QString *)(**(code **)((int)in_ECX[6] + 0x18))(&local_78,puVar19);
    puVar19 = local_98;
    local_8 = 3;
    local_64 = (undefined4 *)0x7;
    pwVar12 = (wchar_t *)QString::toStdWString(this);
    bVar6 = true;
    bVar5 = true;
    bVar4 = true;
    bVar9 = true;
    if (&DAT_00000007 < local_6c[5]) {
      local_6c = *local_6c;
    }
    LOCK();
    if (local_58 == 0) {
      local_58 = 0;
    }
    UNLOCK();
    if (7 < *(uint *)(pwVar12 + 10)) {
      pwVar12 = *(wchar_t **)pwVar12;
    }
    puVar13 = (undefined4 *)FUN_0056bfe0(puVar19);
    local_60 = (code *)*puVar13;
    local_5c = puVar13[1];
    if (pwVar12 == (wchar_t *)0x0) {
      local_3c = 10;
    }
    else {
      pwVar17 = pwVar12;
      do {
        wVar2 = *pwVar17;
        pwVar17 = pwVar17 + 1;
      } while (wVar2 != L'\0');
      local_3c = ((int)pwVar17 - (int)(pwVar12 + 1) >> 1) * 2 + 2;
    }
    local_40 = 0;
    local_44 = L"NULL";
    if (pwVar12 != (wchar_t *)0x0) {
      local_44 = pwVar12;
    }
    local_38 = 0;
    local_34 = &local_60;
    local_30 = 0;
    local_2c = 8;
    local_28 = 0;
    if (local_6c == (void **)0x0) {
      local_1c = 10;
    }
    else {
      ppvVar18 = local_6c;
      do {
        sVar3 = *(short *)ppvVar18;
        ppvVar18 = (void **)((int)ppvVar18 + 2);
      } while (sVar3 != 0);
      local_1c = ((int)ppvVar18 - (int)((int)local_6c + 2) >> 1) * 2 + 2;
    }
    local_20 = 0;
    local_24 = (void **)L"NULL";
    if (local_6c != (void **)0x0) {
      local_24 = local_6c;
    }
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e9ca8,0,4,local_54);
  }
  if (bVar9) {
    FUN_0043bd90();
  }
  if (bVar4) {
    QString::~QString((QString *)&local_78);
  }
  if (bVar5) {
    FUN_0043bd90();
  }
  local_8 = 0;
  if (bVar6) {
    local_80 = FamRT::CUniversalString::vftable;
    QString::~QString((QString *)&local_7c);
  }
  LOCK();
  if (local_58 == 0) {
    local_58 = 0;
  }
  UNLOCK();
  uVar14 = FUN_0056bfe0();
  iVar11 = FUN_004fd8f0(uVar14);
  if (iVar11 != 0) {
    LOCK();
    if (local_58 == 0) {
      local_58 = 0;
    }
    UNLOCK();
    if (local_58 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = local_58 + -8;
    }
    FUN_00507220(iVar11);
    FUN_004fe280();
    FUN_0043bd10();
    ExceptionList = local_10;
    return 1;
  }
  FUN_00477a40();
  cVar8 = FUN_0056eeb0();
  pcVar16 = connectImpl_exref;
  if (cVar8 != '\0') {
    LOCK();
    if (local_58 == 0) {
      local_58 = 0;
    }
    UNLOCK();
    if (local_58 == 0) {
      ppvVar18 = (void **)0x0;
    }
    else {
      ppvVar18 = (void **)(local_58 + -8);
    }
    local_70 = FUN_00501030;
    local_6c = (void **)0x0;
    local_60 = FUN_00581f80;
    local_5c = 0;
    local_7c = (undefined4 *)FUN_0059547c(0x10);
    if (local_7c == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)0x0;
    }
    else {
      *local_7c = 1;
      local_7c[1] = FUN_00500550;
      local_7c[2] = local_70;
      local_7c[3] = local_6c;
      puVar13 = local_7c;
    }
    QObject::connectImpl
              ((QObject *)&local_78,ppvVar18,(QObject *)&local_60,in_ECX,
               (QSlotObjectBase *)&local_70,(ConnectionType)puVar13,(int *)0x80,(QMetaObject *)0x0);
    QMetaObject::Connection::~Connection((Connection *)&local_78);
    LOCK();
    if (local_58 == 0) {
      local_58 = 0;
    }
    UNLOCK();
    iVar11 = FUN_00580400();
    if ((iVar11 != 1) && (iVar11 != 3)) goto LAB_004fef3c;
  }
  LOCK();
  if (local_58 == 0) {
    local_58 = 0;
  }
  UNLOCK();
  puVar13 = (undefined4 *)FUN_0056bfe0();
  local_78 = *puVar13;
  local_7c = (undefined4 *)puVar13[1];
  local_6c = (void **)FUN_00595419(0xa8,&DAT_010bba89);
  local_8._0_1_ = 4;
  if (local_6c == (void **)0x0) {
    ppvVar18 = (void **)0x0;
  }
  else {
    LOCK();
    if (local_58 == 0) {
      local_58 = 0;
    }
    UNLOCK();
    if (local_58 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = local_58 + -8;
    }
    ppvVar20 = in_ECX;
    uVar14 = FUN_004fd430(in_ECX);
    ppvVar18 = in_ECX;
    pcVar16 = local_74;
    uVar15 = FUN_004fd400(in_ECX,iVar11,local_74,uVar14);
    ppvVar18 = (void **)FUN_00501e30(uVar15,ppvVar18,iVar11,pcVar16,uVar14,ppvVar20);
    pcVar16 = connectImpl_exref;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (ppvVar18 == (void **)0x0) goto LAB_004fef3c;
  local_60 = FUN_00501580;
  local_5c = 0;
  local_74 = destroyed_exref;
  local_64 = (undefined4 *)FUN_0059547c(0x10);
  if (local_64 == (undefined4 *)0x0) {
    puVar13 = (undefined4 *)0x0;
  }
  else {
    *local_64 = 1;
    local_64[1] = FUN_00500550;
    local_64[2] = local_60;
    local_64[3] = local_5c;
    puVar13 = local_64;
  }
  (*pcVar16)(&local_6c,ppvVar18,&local_74,in_ECX,&local_60,puVar13,2,&DAT_01112070,
             staticMetaObject_exref);
  local_8 = CONCAT31(local_8._1_3_,5);
  if (local_6c == (void **)0x0) {
LAB_004fed9f:
    local_64 = (undefined4 *)0xffffffff;
  }
  else {
    bVar9 = QMetaObject::Connection::isConnected_helper((Connection *)&local_6c);
    local_64 = (undefined4 *)0x0;
    if (!bVar9) goto LAB_004fed9f;
  }
  local_8 = local_8 & 0xffffff00;
  QMetaObject::Connection::~Connection((Connection *)&local_6c);
  if (local_64 == (undefined4 *)0xffffffff) goto LAB_004fef3c;
  local_60 = FUN_00501240;
  local_5c = 0;
  local_68 = FUN_00522710;
  local_64 = (undefined4 *)0x0;
  local_74 = (code *)FUN_0059547c(0x10);
  if (local_74 == (code *)0x0) {
    pcVar16 = (code *)0x0;
  }
  else {
    *(undefined4 *)local_74 = 1;
    *(code **)(local_74 + 4) = FUN_00500420;
    *(code **)(local_74 + 8) = local_60;
    *(undefined4 *)(local_74 + 0xc) = local_5c;
    pcVar16 = local_74;
  }
  QObject::connectImpl
            ((QObject *)&local_6c,ppvVar18,(QObject *)&local_68,in_ECX,(QSlotObjectBase *)&local_60,
             (ConnectionType)pcVar16,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,7);
  if (local_6c == (void **)0x0) {
LAB_004fee42:
    local_64 = (undefined4 *)0xffffffff;
  }
  else {
    bVar9 = QMetaObject::Connection::isConnected_helper((Connection *)&local_6c);
    local_64 = (undefined4 *)0x0;
    if (!bVar9) goto LAB_004fee42;
  }
  local_8 = local_8 & 0xffffff00;
  QMetaObject::Connection::~Connection((Connection *)&local_6c);
  if (local_64 != (undefined4 *)0xffffffff) {
    local_60 = FUN_00522760;
    local_5c = 0;
    local_74 = (code *)FUN_0059547c(0x14);
    if (local_74 == (code *)0x0) {
      pcVar16 = (code *)0x0;
    }
    else {
      *(undefined4 *)local_74 = 1;
      *(code **)(local_74 + 4) = FUN_004ffe70;
      *(undefined4 *)(local_74 + 0xc) = local_78;
      *(void ***)(local_74 + 8) = in_ECX;
      *(undefined4 **)(local_74 + 0x10) = local_7c;
      pcVar16 = local_74;
    }
    QObject::connectImpl
              ((QObject *)&local_6c,ppvVar18,(QObject *)&local_60,in_ECX,(QSlotObjectBase *)0x0,
               (ConnectionType)pcVar16,(int *)0x1,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,8);
    if ((local_6c == (void **)0x0) ||
       (bVar9 = QMetaObject::Connection::isConnected_helper((Connection *)&local_6c), !bVar9)) {
      iVar11 = -1;
    }
    else {
      iVar11 = 0;
    }
    local_8 = local_8 & 0xffffff00;
    QMetaObject::Connection::~Connection((Connection *)&local_6c);
    if (iVar11 != -1) {
      FUN_004fdad0(ppvVar18,0);
      FUN_004fe280();
      FUN_0043bd10();
      ExceptionList = local_10;
      return 1;
    }
  }
LAB_004fef3c:
  FUN_0043bd10();
  ExceptionList = local_10;
  return 0;
}

