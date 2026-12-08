// rea decompile_all
// name: FUN_00559fa0
// address: 0x559fa0
// body: available
// range: 0x559fa0-0x55a071 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00559fe4) */
/* WARNING: Removing unreachable block (ram,0x0055a042) */

void FUN_00559fa0(ulonglong *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  uint *puVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  puVar3 = (uint *)FUN_0055a080(local_1c);
  uVar1 = *puVar3;
  local_8 = puVar3[1];
  local_10 = uVar1;
  uVar5 = __alldiv(uVar1,local_8,1000000,0);
  lVar6 = __allmul(uVar5,1000000,0);
  if (CONCAT44(local_8,uVar1) < lVar6) {
    uVar5 = CONCAT44((int)(uVar5 >> 0x20) - (uint)((int)uVar5 == 0),(int)uVar5 + -1);
  }
  uVar4 = (undefined4)(uVar5 + 1);
  local_c = (undefined4)(uVar5 + 1 >> 0x20);
  uVar7 = __allmul(uVar5,1000000,0);
  local_14 = local_10 - (uint)uVar7;
  local_18 = (local_8 - (int)((ulonglong)uVar7 >> 0x20)) - (uint)(local_10 < (uint)uVar7);
  lVar6 = __allmul(uVar4,local_c,1000000,0);
  lVar6 = lVar6 - CONCAT44(local_8,local_10);
  if ((CONCAT44(local_18,local_14) < lVar6) ||
     ((uVar2 = CONCAT44(local_c,uVar4), lVar6 == CONCAT44(local_18,local_14) &&
      (uVar2 = CONCAT44(local_c,uVar4), (uVar5 & 1) == 0)))) {
    uVar2 = uVar5;
  }
  *param_1 = uVar2;
  return;
}

