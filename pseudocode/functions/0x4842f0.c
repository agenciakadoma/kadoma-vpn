// rea decompile_all
// name: FUN_004842f0
// address: 0x4842f0
// body: available
// range: 0x4842f0-0x4845fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004842f0(void)

{
  QObject *pQVar1;
  wchar_t wVar2;
  void *_Memory;
  bool bVar3;
  QString *this;
  wchar_t *pwVar4;
  ExternalRefCountData *this_00;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  Connection *this_01;
  int *piVar8;
  int in_ECX;
  wchar_t *pwVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  QString aQStack_8a [14];
  QString local_58 [4];
  ExternalRefCountData *local_54;
  QString *local_50;
  undefined8 local_4c;
  uint local_44;
  int local_40 [2];
  undefined4 local_38 [5];
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a232a;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_38 + 0xd);
  ExceptionList = &local_10;
  uVar10 = 0;
  local_44 = 0;
  local_40[0] = in_ECX;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    this = (QString *)QLineEdit::text(*(QLineEdit **)(in_ECX + 0xc4));
    local_8 = 0;
    local_44 = 1;
    pwVar4 = (wchar_t *)QString::toStdWString(this);
    uVar10 = 3;
    if (7 < *(uint *)(pwVar4 + 10)) {
      pwVar4 = *(wchar_t **)pwVar4;
    }
    if (pwVar4 == (wchar_t *)0x0) {
      local_1c = 10;
    }
    else {
      pwVar9 = pwVar4;
      do {
        wVar2 = *pwVar9;
        pwVar9 = pwVar9 + 1;
      } while (wVar2 != L'\0');
      local_1c = ((int)pwVar9 - (int)(pwVar4 + 1) >> 1) * 2 + 2;
    }
    local_20 = 0;
    local_24 = L"NULL";
    if (pwVar4 != (wchar_t *)0x0) {
      local_24 = pwVar4;
    }
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005dbf68,0);
  }
  if ((uVar10 & 2) != 0) {
    uVar10 = uVar10 & 0xfffffffd;
    FUN_0043bd90();
  }
  local_8 = 0xffffffff;
  if ((uVar10 & 1) != 0) {
    uVar10 = uVar10 & 0xfffffffe;
    QString::~QString((QString *)local_38);
  }
  QTimer::stop((QTimer *)(in_ECX + 0x144));
  piVar8 = (int *)(in_ECX + 300);
  if (*(int *)(in_ECX + 300) != 0) {
    FUN_004da140();
    FUN_004846b0();
  }
  local_50 = (QString *)QLineEdit::text(*(QLineEdit **)(in_ECX + 0xc4));
  local_8 = 2;
  local_44 = uVar10 | 4;
  local_4c = 0;
  this_00 = (ExternalRefCountData *)FUN_0059547c();
  local_54 = this_00;
  if (this_00 != (ExternalRefCountData *)0x0) {
    *(undefined4 *)this_00 = 0;
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined **)(this_00 + 8) = &DAT_00485320;
    local_38[0] = 1;
    puVar5 = (undefined4 *)FUN_0043aea0();
    uVar6 = FUN_0043aeb0(local_38);
    *puVar5 = uVar6;
    local_38[0] = 1;
    puVar5 = (undefined4 *)FUN_0043aea0(this_00);
    uVar6 = FUN_0043aeb0(local_38);
    *puVar5 = uVar6;
  }
  pQVar1 = (QObject *)(this_00 + 0x10);
  local_4c._4_4_ = this_00;
  QString::QString(aQStack_8a + -6,local_50);
  FUN_004db410();
  local_4c = CONCAT44(local_4c._4_4_,pQVar1);
  *(code **)(this_00 + 8) = FUN_00484890;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(this_00,pQVar1,true);
  FUN_004848d0(&local_4c);
  _Memory = *(void **)(in_ECX + 0x130);
  local_4c = 0;
  *(ExternalRefCountData **)(in_ECX + 0x130) = local_54;
  *piVar8 = (int)pQVar1;
  local_8 = CONCAT31(local_8._1_3_,3);
  if (_Memory != (void *)0x0) {
    piVar7 = (int *)FUN_00433eb0();
    LOCK();
    iVar11 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar11 == 1) {
      (**(code **)((int)_Memory + 8))();
    }
    piVar7 = (int *)FUN_00433eb0();
    LOCK();
    iVar11 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar11 == 1) {
      free(_Memory);
    }
  }
  local_8 = 0xffffffff;
  QString::~QString(local_58);
  if (*piVar8 == 0) {
    ExceptionList = local_10;
    return;
  }
  this_01 = (Connection *)FUN_00482e20(local_40,*piVar8,FUN_0051c610,0,local_40[0],FUN_00485400,0);
  local_8 = 5;
  if ((*(int *)this_01 == 0) ||
     (bVar3 = QMetaObject::Connection::isConnected_helper(this_01), !bVar3)) {
    iVar11 = -1;
  }
  else {
    iVar11 = 0;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)local_40);
  if (iVar11 != -1) {
    iVar11 = *piVar8;
    iVar12 = *(int *)(in_ECX + 0x130);
    if (iVar12 != 0) {
      piVar8 = (int *)FUN_00433eb0(iVar12,iVar11);
      LOCK();
      *piVar8 = *piVar8 + 1;
      UNLOCK();
      piVar8 = (int *)FUN_00433eb0(iVar12 + 4);
      LOCK();
      *piVar8 = *piVar8 + 1;
      UNLOCK();
    }
    FUN_004e1500(iVar11);
  }
  ExceptionList = local_10;
  return;
}

