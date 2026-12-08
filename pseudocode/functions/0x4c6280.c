// rea decompile_all
// name: FUN_004c6280
// address: 0x4c6280
// body: available
// range: 0x4c6280-0x4c63b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c6280(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  
  if (param_9 != 0) {
    if (param_2 == 0) {
      *(undefined4 *)(param_9 + 0x24) = 0;
      *(undefined1 *)(param_9 + 0x28) = 0;
      *(undefined4 *)(param_9 + 0x10) = 0;
      *(undefined4 *)(param_9 + 0x14) = 0;
      *(undefined4 *)(param_9 + 0x18) = 0;
      *(undefined4 *)(param_9 + 0x1c) = 0;
      if (*(ushort *)(param_9 + 0x2a) != 0) {
        iVar3 = *(ushort *)(param_9 + 0x2a) - 1;
        memset(*(void **)(param_9 + 0x2c),0,((int)(iVar3 + (iVar3 >> 0x1f & 0x1fU)) >> 5) * 4 + 4);
        return;
      }
    }
    else if (param_2 == 1) {
      *(undefined1 *)(param_9 + 0x28) = param_3;
      *(undefined4 *)(param_9 + 0x10) = param_4;
      *(undefined4 *)(param_9 + 0x18) = param_6;
      *(undefined4 *)(param_9 + 0x14) = param_5;
      uVar5 = 0;
      *(undefined4 *)(param_9 + 0x1c) = param_7;
      *(undefined4 *)(param_9 + 0x24) = 1;
      if (*(short *)(param_9 + 0x2a) != 0) {
        do {
          if ((*(byte *)(param_9 + 0x28) < *(byte *)(uVar5 + *(int *)(param_9 + 0x34))) &&
             (*(byte *)(param_9 + 0x28) != 0)) {
LAB_004c6321:
            puVar4 = (uint *)(*(int *)(param_9 + 0x2c) + (uVar5 >> 5) * 4);
            uVar2 = *puVar4 & ~(1 << (uVar5 & 0x1f));
          }
          else {
            uVar2 = *(uint *)(*(int *)(param_9 + 0x30) + uVar5 * 8);
            uVar1 = *(uint *)(*(int *)(param_9 + 0x30) + 4 + uVar5 * 8);
            if ((uVar2 != 0 || uVar1 != 0) &&
               ((((uVar2 & *(uint *)(param_9 + 0x10)) == 0 &&
                  (uVar1 & *(uint *)(param_9 + 0x14)) == 0 ||
                 ((*(uint *)(param_9 + 0x18) & uVar2) != *(uint *)(param_9 + 0x18))) ||
                ((*(uint *)(param_9 + 0x1c) & uVar1) != *(uint *)(param_9 + 0x1c)))))
            goto LAB_004c6321;
            puVar4 = (uint *)(*(int *)(param_9 + 0x2c) + (uVar5 >> 5) * 4);
            uVar2 = *puVar4 | 1 << (uVar5 & 0x1f);
          }
          *puVar4 = uVar2;
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(param_9 + 0x2a));
      }
    }
  }
  return;
}

