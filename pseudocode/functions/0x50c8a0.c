// rea decompile_all
// name: FUN_0050c8a0
// address: 0x50c8a0
// body: available
// range: 0x50c8a0-0x50c9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

double * FUN_0050c8a0(double *param_1,QRectF *param_2)

{
  double *pdVar1;
  int in_ECX;
  float10 fVar2;
  double dVar3;
  double local_30;
  undefined1 local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  FUN_0050c9c0(local_28,param_2);
  switch(*(undefined4 *)(in_ECX + 0x18)) {
  case 0:
    fVar2 = (float10)FUN_0050cbc0(local_28);
    dVar3 = QRectF::top(param_2);
    *param_1 = (double)fVar2;
    param_1[1] = dVar3;
    return param_1;
  case 1:
    fVar2 = (float10)FUN_0050cbc0(local_28);
    local_30 = (double)fVar2;
    dVar3 = QRectF::bottom(param_2);
    fVar2 = (float10)dVar3;
    break;
  case 2:
    local_30 = QRectF::left(param_2);
    fVar2 = (float10)FUN_0050cbc0(local_28);
    break;
  case 3:
    local_30 = QRectF::right(param_2);
    fVar2 = (float10)FUN_0050cbc0(local_28);
    break;
  case 4:
    pdVar1 = (double *)QRectF::center(param_2);
    local_30 = *pdVar1;
    dVar3 = QRectF::top(param_2);
    fVar2 = (float10)dVar3;
    break;
  default:
    QRectF::center(param_2);
    return param_1;
  }
  *param_1 = local_30;
  param_1[1] = (double)fVar2;
  return param_1;
}

