// rea decompile_all
// name: FUN_004356c0
// address: 0x4356c0
// body: available
// range: 0x4356c0-0x4358b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004356c0(undefined4 param_1,undefined4 param_2,QString *param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QString *pQVar4;
  int *piVar5;
  QChar *pQVar6;
  uint uVar7;
  undefined1 local_58 [4];
  undefined4 local_54;
  QChar *local_50;
  undefined1 local_4c [4];
  undefined4 local_48;
  QChar *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  QTypedArrayData<unsigned_short> *local_38;
  QString local_34 [4];
  QString local_30 [4];
  QString local_2c [4];
  int local_28;
  int local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00597880;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  local_40 = param_1;
  FUN_004367c0(local_30,param_2,local_14);
  FUN_00435020(&local_28,param_2);
  if (param_4 == '\0') {
    pQVar4 = (QString *)QString::QString(local_34);
    QString::QString((QString *)&local_24,pQVar4);
    pQVar4 = local_34;
  }
  else {
    pQVar4 = (QString *)FUN_00434eb0(&local_38,param_2);
    QString::QString((QString *)&local_24,pQVar4);
    pQVar4 = (QString *)&local_38;
  }
  QString::~QString(pQVar4);
  uVar7 = 0;
  if (*(int *)(DAT_0112dc0c + 0x18) != 0) {
    uVar7 = qHash(param_3,*(uint *)(DAT_0112dc0c + 0x1c));
  }
  piVar5 = (int *)FUN_004373e0(param_3,uVar7);
  local_3c = CONCAT31(local_3c._1_3_,*piVar5 != DAT_0112dc0c);
  QString::QString(local_2c,(QString *)&local_28);
  if ((param_4 != '\0') && (*(int *)(local_24 + 4) != 0)) {
    local_38 = QString::fromAscii_helper("%1 (%2)",7);
    uVar1 = *(undefined4 *)(local_38 + 4);
    local_8 = 0;
    pQVar6 = QString::data((QString *)&local_38);
    local_8 = 1;
    uVar2 = *(undefined4 *)(local_24 + 4);
    local_50 = QString::data((QString *)&local_24);
    local_58[0] = 2;
    local_8 = 2;
    uVar3 = *(undefined4 *)(local_28 + 4);
    local_54 = uVar2;
    local_44 = QString::data((QString *)&local_28);
    local_20 = local_4c;
    local_1c = local_58;
    local_8 = 0xffffffff;
    local_4c[0] = 2;
    local_18 = 0;
    local_48 = uVar3;
    QtPrivate::argToQString(local_34,uVar1,pQVar6,2,&local_20);
    QString::operator=(local_2c,local_34);
    QString::~QString(local_34);
    QString::~QString((QString *)&local_38);
  }
  uVar1 = local_40;
  FUN_00434ce0(local_40,local_30,local_2c,local_3c);
  QString::~QString(local_2c);
  QString::~QString((QString *)&local_24);
  QString::~QString((QString *)&local_28);
  QString::~QString(local_30);
  ExceptionList = local_10;
  return uVar1;
}

