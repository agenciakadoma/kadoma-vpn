// rea decompile_all
// name: FUN_0049c320
// address: 0x49c320
// body: available
// range: 0x49c320-0x49c5ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0049c320(int param_1,int param_2,char param_3)

{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  QString *pQVar4;
  int iVar5;
  QIcon *pQVar6;
  wchar_t *pwVar7;
  QString *in_ECX;
  wchar_t *pwVar8;
  undefined1 uVar9;
  QTypedArrayData<unsigned_short> *local_4c;
  QTypedArrayData<unsigned_short> *local_48;
  undefined4 local_44;
  int local_40;
  QTypedArrayData<unsigned_short> *local_3c;
  char local_35;
  undefined1 local_34 [16];
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar5 = param_2;
  puStack_c = &LAB_005a597c;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_40 = param_2;
  local_44 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar9 = 0;
    goto LAB_0049c5a2;
  }
  QString::operator=(in_ECX + 4,(QString *)&param_1);
  pQVar4 = (QString *)FUN_0049d9a0(&local_3c,iVar5);
  QString::operator=(in_ECX,pQVar4);
  QString::~QString((QString *)&local_3c);
  if (param_3 != '\0') {
    local_3c = QString::fromAscii_helper("WindowsApps",0xb);
    bVar3 = false;
    bVar2 = false;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_44 = 1;
    iVar5 = QString::indexOf(in_ECX + 4,(QString *)&local_3c,0,1);
    if (iVar5 == -1) {
      local_4c = QString::fromAscii_helper("SystemApps",10);
      local_8 = 2;
      bVar3 = true;
      bVar2 = false;
      local_44 = 3;
      iVar5 = QString::indexOf(in_ECX + 4,(QString *)&local_4c,0,1);
      if (iVar5 != -1) goto LAB_0049c444;
      local_48 = QString::fromAscii_helper("Windows",7);
      local_8 = 3;
      bVar3 = true;
      bVar2 = true;
      local_44 = 7;
      iVar5 = QString::indexOf(in_ECX + 4,(QString *)&local_48,0,1);
      local_35 = '\0';
      if (iVar5 != -1) goto LAB_0049c444;
    }
    else {
LAB_0049c444:
      local_35 = '\x01';
    }
    if (bVar2) {
      QString::~QString((QString *)&local_48);
    }
    if (bVar3) {
      QString::~QString((QString *)&local_4c);
    }
    local_8 = 0;
    QString::~QString((QString *)&local_3c);
    bVar2 = false;
    if (local_35 != '\0') {
      pQVar6 = (QIcon *)FUN_0049dec0(&local_3c);
      QIcon::operator=((QIcon *)(in_ECX + 8),pQVar6);
      QIcon::~QIcon((QIcon *)&local_3c);
    }
    bVar3 = QIcon::isNull((QIcon *)(in_ECX + 8));
    if ((bVar3) && (local_40 != 0)) {
      pQVar6 = (QIcon *)FUN_0049ea00(&local_40,local_40);
      QIcon::operator=((QIcon *)(in_ECX + 8),pQVar6);
      QIcon::~QIcon((QIcon *)&local_40);
    }
    bVar3 = QIcon::isNull((QIcon *)(in_ECX + 8));
    if (bVar3) {
      pQVar6 = (QIcon *)FUN_0049db10(&local_40);
      QIcon::operator=((QIcon *)(in_ECX + 8),pQVar6);
      QIcon::~QIcon((QIcon *)&local_40);
    }
    bVar3 = QIcon::isNull((QIcon *)(in_ECX + 8));
    if (bVar3) {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        pwVar7 = (wchar_t *)QString::toStdWString(in_ECX + 4);
        bVar2 = true;
        if (7 < *(uint *)(pwVar7 + 10)) {
          pwVar7 = *(wchar_t **)pwVar7;
        }
        if (pwVar7 == (wchar_t *)0x0) {
          local_1c = 10;
        }
        else {
          pwVar8 = pwVar7;
          do {
            wVar1 = *pwVar8;
            pwVar8 = pwVar8 + 1;
          } while (wVar1 != L'\0');
          local_1c = ((int)pwVar8 - (int)(pwVar7 + 1) >> 1) * 2 + 2;
        }
        local_20 = 0;
        local_24 = L"NULL";
        if (pwVar7 != (wchar_t *)0x0) {
          local_24 = pwVar7;
        }
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e4270,0,2,local_34);
      }
      if (bVar2) {
        FUN_0043bd90();
      }
    }
  }
  uVar9 = 1;
LAB_0049c5a2:
  QString::~QString((QString *)&param_1);
  ExceptionList = local_10;
  return uVar9;
}

