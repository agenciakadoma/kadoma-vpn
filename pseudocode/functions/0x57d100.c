// rea decompile_all
// name: FUN_0057d100
// address: 0x57d100
// body: available
// range: 0x57d100-0x57d3e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x57d19c to 0x57d620 FUN_0057d620 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x57d1b9 to 0x57d640 FUN_0057d640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0057d100(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  code *pcVar2;
  undefined4 in_stack_fffffff4;
  undefined4 in_stack_fffffff8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0057d430(*(undefined1 *)param_4[1]);
      return;
    case 1:
      FUN_0052e000(param_4[1]);
      FUN_0057d480();
      return;
    case 2:
      FUN_0052dd80(param_4[1]);
      FUN_0057d500(in_stack_fffffff4,in_stack_fffffff8);
      return;
    case 3:
      FUN_0057d580(*(undefined1 *)param_4[1]);
      return;
    case 4:
      FUN_0057d5d0(*(undefined1 *)param_4[1]);
      return;
    case 5:
      FUN_0057d620();
      return;
    case 6:
      FUN_0057d660(*(undefined1 *)param_4[1]);
      return;
    case 7:
      FUN_0057d640();
      return;
    case 8:
      FUN_0052dd80(param_4[1]);
      FUN_0057d6b0(in_stack_fffffff4,in_stack_fffffff8);
      return;
    case 9:
      FUN_0057d730(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      return;
    case 10:
      FUN_0052dd80(param_4[1]);
      FUN_0057d780(in_stack_fffffff4,in_stack_fffffff8);
      return;
    case 0xb:
      FUN_0057d800(*(undefined4 *)param_4[1]);
      return;
    case 0xc:
      FUN_0057d850(*(undefined4 *)param_4[1]);
      return;
    case 0xd:
      FUN_0057d8a0(*(undefined1 *)param_4[1]);
      return;
    case 0xe:
      FUN_0057d8f0(*(undefined4 *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    piVar1 = (int *)param_4[1];
    param_4 = (undefined4 *)*param_4;
    pcVar2 = (code *)*piVar1;
    if ((pcVar2 == FUN_0057d430) && (piVar1[1] == 0)) {
      *param_4 = 0;
      return;
    }
    if ((pcVar2 == FUN_0057d480) && (piVar1[1] == 0)) {
      *param_4 = 1;
      return;
    }
    if ((pcVar2 == FUN_0057d500) && (piVar1[1] == 0)) {
      *param_4 = 2;
      return;
    }
    if ((pcVar2 == FUN_0057d580) && (piVar1[1] == 0)) {
      *param_4 = 3;
      return;
    }
    if ((pcVar2 == FUN_0057d5d0) && (piVar1[1] == 0)) {
      *param_4 = 4;
      return;
    }
    if ((pcVar2 == FUN_0057d620) && (piVar1[1] == 0)) {
      *param_4 = 5;
      return;
    }
    if ((pcVar2 == FUN_0057d660) && (piVar1[1] == 0)) {
      *param_4 = 6;
      return;
    }
    if ((pcVar2 == FUN_0057d640) && (piVar1[1] == 0)) {
      *param_4 = 7;
      return;
    }
    if ((pcVar2 == FUN_0057d6b0) && (piVar1[1] == 0)) {
      *param_4 = 8;
      return;
    }
    if ((pcVar2 == FUN_0057d730) && (piVar1[1] == 0)) {
      *param_4 = 9;
      return;
    }
    if ((pcVar2 == FUN_0057d780) && (piVar1[1] == 0)) {
      *param_4 = 10;
      return;
    }
    if ((pcVar2 == FUN_0057d800) && (piVar1[1] == 0)) {
      *param_4 = 0xb;
      return;
    }
    if ((pcVar2 == FUN_0057d850) && (piVar1[1] == 0)) {
      *param_4 = 0xc;
      return;
    }
    if ((pcVar2 == FUN_0057d8a0) && (piVar1[1] == 0)) {
      *param_4 = 0xd;
      return;
    }
    if ((pcVar2 == FUN_0057d8f0) && (piVar1[1] == 0)) {
      *param_4 = 0xe;
    }
  }
  return;
}

