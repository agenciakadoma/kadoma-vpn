// rea decompile_all
// name: FUN_0048c010
// address: 0x48c010
// body: available
// range: 0x48c010-0x48c169 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0048c010(undefined4 param_1,int param_2,int param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  QChar *pQVar6;
  char *pcVar7;
  undefined1 local_54 [4];
  undefined4 local_50;
  QChar *local_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  QChar *local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  QChar *local_34;
  undefined4 local_30;
  QTypedArrayData<unsigned_short> *local_2c;
  QTypedArrayData<unsigned_short> *local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a33d9;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_3c + 0x38);
  ExceptionList = &local_10;
  local_30 = param_1;
  local_2c = (QTypedArrayData<unsigned_short> *)param_1;
  local_8 = 1;
  pcVar7 = "underline";
  if (param_4 == '\0') {
    pcVar7 = "none";
  }
  pcVar5 = pcVar7;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  local_28 = QString::fromAscii_helper(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
  local_8._0_1_ = 2;
  local_2c = QString::fromAscii_helper
                       ("<a href=\"%1\"><span style=\"text-decoration: %3;\">%2</span></a>",0x3d);
  uVar2 = *(undefined4 *)(local_2c + 4);
  local_8._0_1_ = 4;
  pQVar6 = QString::data((QString *)&local_2c);
  local_8._0_1_ = 5;
  uVar3 = *(undefined4 *)(local_28 + 4);
  local_4c = QString::data((QString *)&local_28);
  local_54[0] = 2;
  local_8._0_1_ = 6;
  uVar4 = *(undefined4 *)(param_2 + 4);
  local_50 = uVar3;
  local_40 = QString::data((QString *)&param_2);
  local_48[0] = 2;
  local_8._0_1_ = 7;
  uVar3 = *(undefined4 *)(param_3 + 4);
  local_44 = uVar4;
  local_34 = QString::data((QString *)&param_3);
  uVar4 = local_30;
  local_24 = local_3c;
  local_20 = local_48;
  local_1c = local_54;
  local_8 = CONCAT31(local_8._1_3_,3);
  local_3c[0] = 2;
  local_18 = 0;
  local_38 = uVar3;
  QtPrivate::argToQString(local_30,uVar2,pQVar6,3,&local_24);
  QString::~QString((QString *)&local_2c);
  QString::~QString((QString *)&local_28);
  QString::~QString((QString *)&param_2);
  QString::~QString((QString *)&param_3);
  ExceptionList = local_10;
  return uVar4;
}

