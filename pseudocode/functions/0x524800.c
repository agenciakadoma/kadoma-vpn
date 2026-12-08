// rea decompile_all
// name: FUN_00524800
// address: 0x524800
// body: available
// range: 0x524800-0x524a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00524800(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  *(undefined4 *)(param_1 + 0x54) = 0;
  iVar2 = FUN_00526550(param_1,param_2,param_3,param_4);
  if (-1 < iVar2) {
    iVar2 = *(int *)(param_1 + 0x54);
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar5 = *(int *)(param_1 + 0x50) + iVar4 * 0x14;
        if ((*(byte *)(iVar5 + 0x11) & 0x10) == 0) {
          if ((*(char *)(iVar5 + 0x10) != '\0') &&
             (pcVar3 = strchr("[]!",(int)*(char *)(iVar5 + 0x10)), pcVar3 != (char *)0x0)) {
            switch(*(undefined1 *)(iVar5 + 0x10)) {
            case 0x21:
            case 0x5b:
            case 0x5d:
              FUN_00524480(param_1,iVar4);
              break;
            case 0x24:
              FUN_00524550(param_1,iVar4);
              break;
            case 0x26:
              FUN_005247a0(param_1,iVar4);
              break;
            case 0x2a:
            case 0x5f:
              FUN_005245d0(param_1,iVar4);
              break;
            case 0x2e:
            case 0x3a:
              FUN_00525a80(param_1,iVar4);
              break;
            case 0x40:
              FUN_00525930(param_1,iVar4);
              break;
            case 0x7c:
              FUN_00525ca0(param_1,iVar4);
              break;
            case 0x7e:
              FUN_00525cd0(param_1,iVar4);
            }
          }
        }
        else if ((*(byte *)(iVar5 + 0x11) & 4) != 0) {
          iVar4 = *(int *)(iVar5 + 0xc);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
    iVar2 = FUN_0052bda0(param_1,param_2,param_3);
    if (-1 < iVar2) {
      *(undefined4 *)(param_1 + 0x1b4) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1b8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1c8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1cc) = 0xffffffff;
      if (param_4 == 0) {
        FUN_00525780(param_1,param_2,param_3,0,*(undefined4 *)(param_1 + 0x54));
      }
      else {
        *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
        iVar5 = 0;
        *(undefined4 *)(param_1 + 0x168) = 0xffffffff;
        iVar4 = *(int *)(param_1 + 0x54);
        *(undefined4 *)(param_1 + 0x1c4) = 0;
        if (0 < iVar4) {
          do {
            iVar1 = *(int *)(param_1 + 0x50) + iVar5 * 0x14;
            if ((*(byte *)(iVar1 + 0x11) & 0x10) == 0) {
              if ((*(char *)(iVar1 + 0x10) != '\0') &&
                 (pcVar3 = strchr("|",(int)*(char *)(iVar1 + 0x10)), pcVar3 != (char *)0x0)) {
                switch(*(undefined1 *)(iVar1 + 0x10)) {
                case 0x21:
                case 0x5b:
                case 0x5d:
                  FUN_00524480(param_1,iVar5);
                  break;
                case 0x24:
                  FUN_00524550(param_1,iVar5);
                  break;
                case 0x26:
                  FUN_005247a0(param_1,iVar5);
                  break;
                case 0x2a:
                case 0x5f:
                  FUN_005245d0(param_1,iVar5);
                  break;
                case 0x2e:
                case 0x3a:
                  FUN_00525a80(param_1,iVar5);
                  break;
                case 0x40:
                  FUN_00525930(param_1,iVar5);
                  break;
                case 0x7c:
                  FUN_00525ca0(param_1,iVar5);
                  break;
                case 0x7e:
                  FUN_00525cd0(param_1,iVar5);
                }
              }
            }
            else if ((*(byte *)(iVar1 + 0x11) & 4) != 0) {
              iVar5 = *(int *)(iVar1 + 0xc);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar4);
          return iVar2;
        }
      }
    }
  }
  return iVar2;
}

