// rea decompile_all
// name: FUN_00545ae0
// address: 0x545ae0
// body: available
// range: 0x545ae0-0x545b76 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00545ae0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 unaff_EBX;
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = unaff_EBX;
  uVar1 = __aulldvrm(param_1,param_2,10000,0);
  *in_ECX = extraout_ECX;
  in_ECX[1] = unaff_EBX;
  uVar3 = uVar2;
  uVar1 = __aulldvrm(uVar1,1000,0);
  in_ECX[2] = extraout_ECX_00;
  in_ECX[3] = uVar2;
  uVar2 = uVar3;
  uVar1 = __aulldvrm(uVar1,0x3c,0);
  in_ECX[4] = extraout_ECX_01;
  in_ECX[5] = uVar3;
  uVar3 = uVar2;
  uVar1 = __aulldvrm(uVar1,0x3c,0);
  in_ECX[6] = extraout_ECX_02;
  in_ECX[7] = uVar2;
  uVar1 = __aulldvrm(uVar1,0x18,0);
  in_ECX[8] = extraout_ECX_03;
  in_ECX[9] = uVar3;
  uVar1 = __aullrem(uVar1,0xffffffff,0xffffffff);
  *(undefined8 *)(in_ECX + 10) = uVar1;
  return;
}

