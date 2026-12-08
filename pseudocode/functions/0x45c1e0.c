// rea decompile_all
// name: FUN_0045c1e0
// address: 0x45c1e0
// body: available
// range: 0x45c1e0-0x45c39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_0045c1e0(QString *param_1,int param_2,QString param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  QString *pQVar3;
  int *piVar4;
  QString *local_24;
  QString local_20 [4];
  QString local_1c [4];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059cc89;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_24 = param_1;
  local_8 = 1;
  local_14 = uVar1;
  if (param_4 == '\0') {
    local_8 = 8;
    QString::QString(local_20,&param_3);
    QString::append(local_20,(QString *)&param_2);
    local_8._0_1_ = 9;
    QString::QString(param_1,local_20);
    QString::append(param_1,&param_3);
    pQVar3 = local_20;
  }
  else {
    piVar4 = &local_18;
    QString::trimmed((QString *)&param_2);
    local_8._0_1_ = 3;
    QString::QString(local_20,&param_3);
    QString::append(local_20,(QString *)&local_18);
    FUN_00434b90(local_1c,local_20,&param_3,piVar4,uVar1);
    local_8._0_1_ = 5;
    QString::~QString(local_20);
    iVar2 = QString::indexOf((QString *)&param_2,(QString *)&local_18,0,1);
    if (0 < iVar2) {
      pQVar3 = (QString *)QString::mid((QString *)&param_2,(int)&local_24,0);
      local_8._0_1_ = 6;
      QString::prepend(local_1c,pQVar3);
      local_8._0_1_ = 5;
      QString::~QString((QString *)&local_24);
    }
    iVar2 = iVar2 + *(int *)(local_18 + 4);
    if (iVar2 + -1 < *(int *)(param_2 + 4) + -1) {
      pQVar3 = (QString *)QString::mid((QString *)&param_2,(int)&local_24,iVar2);
      local_8._0_1_ = 7;
      QString::append(local_1c,pQVar3);
      QString::~QString((QString *)&local_24);
    }
    pQVar3 = (QString *)&param_2;
    if (*(int *)(local_18 + 4) != 0) {
      pQVar3 = local_1c;
    }
    QString::QString(param_1,pQVar3);
    QString::~QString(local_1c);
    pQVar3 = (QString *)&local_18;
  }
  QString::~QString(pQVar3);
  QString::~QString((QString *)&param_2);
  QString::~QString(&param_3);
  ExceptionList = local_10;
  return param_1;
}

