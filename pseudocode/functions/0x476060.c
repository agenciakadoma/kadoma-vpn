// rea decompile_all
// name: FUN_00476060
// address: 0x476060
// body: available
// range: 0x476060-0x47616e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00476120) */

void FUN_00476060(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  longlong *plVar2;
  undefined4 extraout_ECX;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  lVar3 = _Query_perf_frequency();
  lVar4 = _Query_perf_counter();
  if (lVar3 == 10000000) {
    lVar4 = lVar4 * 100;
  }
  else {
    uVar5 = __alldvrm(lVar4,lVar3);
    uVar6 = __allmul(extraout_ECX,(int)((ulonglong)lVar3 >> 0x20),1000000000,0);
    lVar4 = __alldiv(uVar6,lVar3);
    lVar3 = (uVar5 & 0xffffffff) * 1000000000;
    lVar4 = lVar4 + CONCAT44((int)(uVar5 >> 0x20) * 1000000000 + (int)((ulonglong)lVar3 >> 0x20),
                             (int)lVar3);
  }
  iVar1 = FUN_00476300(&param_1);
  if (iVar1 != 0) {
    plVar2 = (longlong *)FUN_00475ee0(&param_1);
    if (lVar4 < *plVar2) goto LAB_00476156;
    lVar3 = lVar4 - *plVar2;
    if (lVar3 < 0x100000000) {
      return;
    }
    if ((lVar3 < 0x200000000) && ((uint)lVar3 < 0x2a05f200)) {
      return;
    }
  }
  FUN_004df0d0(param_1,param_2);
LAB_00476156:
  plVar2 = (longlong *)FUN_00475ee0(&param_1);
  *plVar2 = lVar4;
  return;
}

