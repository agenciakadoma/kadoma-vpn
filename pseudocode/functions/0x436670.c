// rea decompile_all
// name: FUN_00436670
// address: 0x436670
// body: available
// range: 0x436670-0x4367ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00436670(undefined4 param_1,undefined4 param_2,QString *param_3,char param_4)

{
  bool bVar1;
  bool bVar2;
  QString *pQVar3;
  int *piVar4;
  uint uVar5;
  QString local_1c [4];
  undefined4 local_18;
  QString local_14 [4];
  QString local_10 [4];
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_10 + 0xc);
  local_18 = 0;
  FUN_004367c0(local_14,param_2);
  if (param_4 == '\0') {
    pQVar3 = (QString *)QString::QString((QString *)&local_18);
    QString::QString((QString *)&local_c,pQVar3);
    QString::~QString((QString *)&local_18);
  }
  else {
    pQVar3 = (QString *)FUN_00434eb0(local_1c,param_2);
    QString::QString((QString *)&local_c,pQVar3);
    QString::~QString(local_1c);
    if (*(int *)(local_c + 4) != 0) {
      pQVar3 = (QString *)QString::QString(local_1c,(QString *)&local_c);
      bVar2 = true;
      bVar1 = false;
      goto LAB_00436718;
    }
  }
  pQVar3 = (QString *)QString::QString((QString *)&local_18);
  bVar2 = false;
  bVar1 = true;
LAB_00436718:
  QString::QString(local_10,pQVar3);
  if (bVar1) {
    QString::~QString((QString *)&local_18);
  }
  if (bVar2) {
    QString::~QString(local_1c);
  }
  uVar5 = 0;
  if (*(int *)(DAT_0112dc0c + 0x18) != 0) {
    uVar5 = qHash(param_3,*(uint *)(DAT_0112dc0c + 0x1c));
  }
  piVar4 = (int *)FUN_004373e0(param_3,uVar5);
  FUN_00434ce0(param_1,local_14,local_10,*piVar4 != DAT_0112dc0c);
  QString::~QString(local_10);
  QString::~QString((QString *)&local_c);
  QString::~QString(local_14);
  return param_1;
}

