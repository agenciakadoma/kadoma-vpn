// rea decompile_all
// name: FUN_004cae50
// address: 0x4cae50
// body: available
// range: 0x4cae50-0x4caf9c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004cae50(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  QTypedArrayData<unsigned_short> *local_38;
  undefined1 local_34 [16];
  char *local_24;
  undefined4 local_20;
  char *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005abaa6;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  if (param_1 == 0) {
    if (param_2 == 0) {
      return;
    }
    ExceptionList = &local_10;
    FUN_005951ba(param_2,0xc,local_14);
    ExceptionList = local_10;
    return;
  }
  if (param_1 != 1) {
    return;
  }
  ExceptionList = &local_10;
  FUN_0052e000(*(undefined4 *)(param_4 + 4));
  local_8 = 0;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    pcVar2 = (char *)FUN_0052e1f0();
    if (pcVar2 == (char *)0x0) {
      local_1c = (char *)0x5;
    }
    else {
      local_1c = pcVar2;
      do {
        cVar1 = *local_1c;
        local_1c = local_1c + 1;
      } while (cVar1 != '\0');
      local_1c = local_1c + (1 - (int)(pcVar2 + 1));
    }
    local_20 = 0;
    local_24 = "NULL";
    if (pcVar2 != (char *)0x0) {
      local_24 = pcVar2;
    }
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e6468,0,2,local_34);
  }
  iVar3 = FUN_0052e160();
  if (iVar3 == 0) {
    pcVar2 = "";
  }
  else {
    pcVar2 = (char *)FUN_0052e1f0();
    if (pcVar2 == (char *)0x0) {
      iVar3 = -1;
      goto LAB_004caf3b;
    }
  }
  pcVar4 = pcVar2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar4 - (int)(pcVar2 + 1);
LAB_004caf3b:
  local_38 = QString::fromAscii_helper(pcVar2,iVar3);
  local_8 = CONCAT31(local_8._1_3_,1);
  QLabel::setText(*(QLabel **)(*(int *)(param_2 + 8) + 0xe4),(QString *)&local_38);
  QString::~QString((QString *)&local_38);
  FUN_0052e070();
  ExceptionList = local_10;
  return;
}

