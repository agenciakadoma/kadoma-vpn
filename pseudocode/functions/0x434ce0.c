// rea decompile_all
// name: FUN_00434ce0
// address: 0x434ce0
// body: available
// range: 0x434ce0-0x434e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_00434ce0(QString *param_1,QString *param_2,QString *param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QString *pQVar3;
  QChar *pQVar4;
  QChar aQStack_7e [2];
  undefined1 local_6c [4];
  undefined4 local_68;
  undefined *local_64;
  undefined1 local_60 [4];
  undefined4 local_5c;
  undefined *local_58;
  undefined1 local_54 [4];
  undefined4 local_50;
  undefined2 *local_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  QChar *local_40;
  QTypedArrayData<unsigned_short> *local_3c;
  QString local_38 [4];
  QString *local_34;
  QString *local_30;
  QString *local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00597750;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_38 + 0x34);
  ExceptionList = &local_10;
  local_2c = param_1;
  local_30 = param_2;
  local_34 = param_3;
  if (*(int *)(*(int *)param_3 + 4) == 0) {
    QString::QString(param_1,param_2);
  }
  else if (param_4 == '\0') {
    local_3c = QString::fromAscii_helper(" %2%3(%1)%4",0xb);
    uVar1 = *(undefined4 *)(local_3c + 4);
    local_8 = 0;
    pQVar4 = QString::data((QString *)&local_3c);
    local_6c[0] = 2;
    local_68 = 1;
    local_64 = &DAT_005d21cc;
    local_60[0] = 2;
    local_5c = 1;
    local_58 = &DAT_005d21c8;
    local_54[0] = 2;
    local_50 = 1;
    local_4c = &DAT_005d21c4;
    local_8 = 1;
    uVar2 = *(undefined4 *)(*(int *)param_3 + 4);
    local_40 = QString::data(local_34);
    local_28 = local_48;
    local_24 = local_54;
    local_20 = local_60;
    local_1c = local_6c;
    local_8 = 0xffffffff;
    local_48[0] = 2;
    local_18 = 0;
    local_44 = uVar2;
    QtPrivate::argToQString(local_38,uVar1,pQVar4,4);
    param_1 = local_2c;
    QString::QString(local_2c,local_30);
    QString::append(param_1,local_38);
    QString::~QString(local_38);
    QString::~QString((QString *)&local_3c);
  }
  else {
    local_30 = (QString *)CONCAT31((int3)((uint)param_2 >> 8),0x20);
    local_2c = (QString *)QString::fromAscii_helper(" (%1)",5);
    QChar::QChar(aQStack_7e + -6,local_30);
    pQVar3 = (QString *)QString::arg((QString *)&local_2c,&local_34,param_3,0);
    QString::QString(param_1,param_2);
    QString::append(param_1,pQVar3);
    QString::~QString((QString *)&local_34);
    QString::~QString((QString *)&local_2c);
  }
  ExceptionList = local_10;
  return param_1;
}

